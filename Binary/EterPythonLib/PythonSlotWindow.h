
			typedef struct SSlot
			{
				[...]

				// CoolTime
				float	fCoolTime;
				float	fStartCoolTime;

				// Toggle
				BOOL	bActive;
#ifdef ENABLE_LEGENDARY_SLOT_EFFECT
				bool	bLegendaryActive;
				D3DXCOLOR pLDiffuseColor; // newColors
#endif
				[...]
				[...]
				[...]
				
			} TSlot;
			typedef std::list<TSlot> TSlotList;
			typedef TSlotList::iterator TSlotListIterator;
			
			
			
			
			
			// For Usable Item
			void SetUseMode(BOOL bFlag);
			void SetUsableItem(BOOL bFlag);

			// CallBack
			void ReserveDestroyCoolTimeFinishEffect(DWORD dwSlotIndex);
			#ifdef ENABLE_LEGENDARY_SLOT_EFFECT
			void ActivateLegendaryEffect(DWORD dwSlotIndex, float r, float g, float b, float a);
			void DeactivateLegendaryEffect(DWORD dwSlotIndex);
			
			void __CreateSlotLegendaryEffect(float r, float g, float b, float a);
			void __DestroySlotLegendaryEffect();
			#endif
			
			
			
			
			
			
			
			
		protected:
		
			[...]

			BOOL m_isUseMode;
			BOOL m_isUsableItem;

			CGraphicImageInstance * m_pBaseImageInstance;
			CImageBox * m_pToggleSlotImage;
#ifdef ENABLE_LEGENDARY_SLOT_EFFECT
			CAniImageBox*	pActiveLegendarySlotEffect[3];
#endif
			std::deque<DWORD> m_ReserveDestroyEffectDeque;
	};