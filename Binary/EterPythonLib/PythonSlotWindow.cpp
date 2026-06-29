

void CSlotWindow::AppendSlot(DWORD dwIndex, int ixPosition, int iyPosition, int ixCellSize, int iyCellSize)
{
	TSlot Slot;
	Slot.pInstance = NULL;
	Slot.pNumberLine = NULL;
	Slot.pCoverButton = NULL;
	Slot.pSlotButton = NULL;
	Slot.pSignImage = NULL;
	Slot.pFinishCoolTimeEffect = NULL;
#ifdef ENABLE_LEGENDARY_SLOT_EFFECT
	Slot.pLDiffuseColor = D3DXCOLOR(1.0f, 1.0f, 1.0f, 1.0f); // newColors
#endif

	[...]
	[...]
}

	
	
void CSlotWindow::ClearSlot(TSlot * pSlot)
{
#ifdef ENABLE_LEGENDARY_SLOT_EFFECT
	pSlot->bLegendaryActive = false;
#endif

	[...]
	[...]
}



void CSlotWindow::OnUpdate()
{
	
	[...]
	
	m_ReserveDestroyEffectDeque.clear();
	
#ifdef ENABLE_LEGENDARY_SLOT_EFFECT
	for (auto* effect : pActiveLegendarySlotEffect) 
	{
		if (effect)
			effect->Update();
	}
#endif
	
	[...]
	[...]

#if defined(__BL_CLIP_MASK__) // only add if you have this
	if (m_bEnableMask)
	{
		if (m_pMaskWindow)
			m_rMaskRect = m_pMaskWindow->GetRect();

		[...]

		if (m_pToggleSlotImage)
			m_pToggleSlotImage->SetClippingMaskRect(m_rMaskRect);

#ifdef ENABLE_LEGENDARY_SLOT_EFFECT // only add if you have __BL_CLIP_MASK__
		for (auto* effect : pActiveLegendarySlotEffect) {
			if (effect)
				effect->SetClippingMaskRect(m_rMaskRect);
		}
#endif

		[...]
		[...]
		[...]
	}
#endif
}


void CSlotWindow::OnRender()
{
	[...]
	[...]
	[...]
	
	
	for (itor = m_SlotList.begin(); itor != m_SlotList.end(); ++itor)
	{

		[...]
		[...]
		[...]
		
#ifdef ENABLE_LEGENDARY_SLOT_EFFECT
		if (rSlot.bLegendaryActive)
		{
			if (pActiveLegendarySlotEffect[0] || pActiveLegendarySlotEffect[1] || pActiveLegendarySlotEffect[2])
			{
				int ix = m_rect.left + rSlot.ixPosition;
				int iy = m_rect.top + rSlot.iyPosition;
				int highlight = rSlot.byyPlacedItemSize - 1;
				pActiveLegendarySlotEffect[highlight]->SetColor(&rSlot.pLDiffuseColor); // newColors
				pActiveLegendarySlotEffect[highlight]->Show();
				pActiveLegendarySlotEffect[highlight]->SetPosition(ix, iy);
				pActiveLegendarySlotEffect[highlight]->Render();
			}
		}
#endif
	}

	RenderLockedSlot();
}

#ifdef ENABLE_LEGENDARY_SLOT_EFFECT
void CSlotWindow::ActivateLegendaryEffect(DWORD dwSlotIndex, float r, float g, float b, float a)
{
	TSlot * pSlot;
	if (!GetSlotPointer(dwSlotIndex, &pSlot))
		return;

	pSlot->bLegendaryActive = true;
	pSlot->pLDiffuseColor = D3DXCOLOR(r, g, b, a); // newColors
	
	for (uint8_t i = 0; i < 3; i++) 
	{
		if (!pActiveLegendarySlotEffect[i])
			__CreateSlotLegendaryEffect(r, g, b, a);
	}
}

void CSlotWindow::__CreateSlotLegendaryEffect(float r, float g, float b, float a)
{
	__DestroySlotLegendaryEffect();

	for (uint8_t i = 0; i < 3; ++i)
	{
		CAniImageBox* pEff = new CAniImageBox(nullptr);
		const int ciImageCount = 60;
		for (uint8_t j = 0; j <= ciImageCount ; ++j)
		{
			char cBuf[72];
			snprintf(cBuf, sizeof(cBuf), "d:/ymir work/ui/public/rarityeffect/slot%d/diamond_%dslot_%03d_result.png", (i + 1), (i + 1), j);
			pEff->AppendImage(cBuf, r, g, b, a);
		}

		pEff->SetRenderingMode(CGraphicExpandedImageInstance::RENDERING_MODE_NORMAL);
		pActiveLegendarySlotEffect[i] = pEff;
	}
}

void CSlotWindow::DeactivateLegendaryEffect(DWORD dwSlotIndex)
{
	TSlot * pSlot;
	if (!GetSlotPointer(dwSlotIndex, &pSlot))
		return;

	pSlot->bLegendaryActive = false;
}

void CSlotWindow::__DestroySlotLegendaryEffect()
{
	for (uint8_t i = 0; i < 3; ++i)
	{
		if (pActiveLegendarySlotEffect[i]) {
			delete pActiveLegendarySlotEffect[i];
			pActiveLegendarySlotEffect[i] = nullptr;
		}
	}
}
#endif

void CSlotWindow::__Initialize()
{
	[...]

	m_isUseMode = FALSE;
	m_isUsableItem = FALSE;

	m_pToggleSlotImage = NULL;
#ifdef ENABLE_LEGENDARY_SLOT_EFFECT
	for (uint8_t i = 0; i < 3; ++i)
		pActiveLegendarySlotEffect[i] = nullptr;
#endif

	[...]
	[...]
}

void CSlotWindow::Destroy()
{
	[...]
	[...]
	[...]


	__DestroyToggleSlotImage();
	__DestroySlotEnableEffect();
	__DestroyBaseImage();
#ifdef ENABLE_LEGENDARY_SLOT_EFFECT
	__DestroySlotLegendaryEffect();
#endif
	__Initialize();
}
