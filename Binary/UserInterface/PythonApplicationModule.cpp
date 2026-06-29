

// Add At The Bottom

#ifdef ENABLE_LEGENDARY_SLOT_EFFECT
	PyModule_AddIntConstant(poModule, "ENABLE_LEGENDARY_SLOT_EFFECT", true);
#else
	PyModule_AddIntConstant(poModule, "ENABLE_LEGENDARY_SLOT_EFFECT", false);
#endif