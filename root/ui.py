
	''' In '''
	def ClearSlot(self, slotNumber):
		
		wndMgr.ClearSlot(self.hWnd, slotNumber)
		
		
		if app.ENABLE_LEGENDARY_SLOT_EFFECT:
			wndMgr.DeactivateLegendaryEffect(self.hWnd, slotNumber)


	''' In '''
	def SetItemSlot(self, renderingSlotNumber, ItemIndex, ItemCount = 0, diffuseColor = (1.0, 1.0, 1.0, 1.0)):
		if 0 == ItemIndex or None == ItemIndex:
			wndMgr.ClearSlot(self.hWnd, renderingSlotNumber)
			return

		[...]
		[...]
		[...]
		
		if app.ENABLE_LEGENDARY_SLOT_EFFECT:
			import Legendaryitems
			if Legendaryitems.isLegendary(ItemIndex) != -1:
				legendary_colors = Legendaryitems.isLegendary(ItemIndex)
				wndMgr.ActivateLegendaryEffect(self.hWnd, renderingSlotNumber, *legendary_colors)
			else:
				wndMgr.DeactivateLegendaryEffect(self.hWnd, renderingSlotNumber)