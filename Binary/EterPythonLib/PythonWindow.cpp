

	void CAniImageBox::AppendImage(const char * c_szFileName
	#if defined(ENABLE_LEGENDARY_SLOT_EFFECT)
	, float r, float g, float b, float a
	#endif
	)
	{
		CResource * pResource = CResourceManager::Instance().GetResourcePointer(c_szFileName);
		if (!pResource->IsType(CGraphicImage::Type()))
			return;

		CGraphicExpandedImageInstance * pImageInstance = CGraphicExpandedImageInstance::New();
		pImageInstance->SetImagePointer(static_cast<CGraphicImage*>(pResource));
		#if defined(ENABLE_LEGENDARY_SLOT_EFFECT)
		pImageInstance->SetDiffuseColor(r, g, b, a);
		#endif

		if (pImageInstance->IsEmpty())
		{
			CGraphicExpandedImageInstance::Delete(pImageInstance);
			return;
		}

		m_ImageVector.push_back(pImageInstance);
		m_bycurIndex = rand() % m_ImageVector.size();
	}
	
#ifdef ENABLE_LEGENDARY_SLOT_EFFECT
	void CAniImageBox::SetColor(D3DXCOLOR* pColor) // newColors
	{
		for (auto& img : m_ImageVector)
			img->SetDiffuseColor(pColor->r, pColor->g, pColor->b, pColor->a);
	}
#endif