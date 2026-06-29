
// i won't tell u where u should add this
// just fkn add it with the others
 
#ifdef ENABLE_LEGENDARY_SLOT_EFFECT
PyObject * wndMgrActivateLegendaryEffect(PyObject * poSelf, PyObject * poArgs)
{
    UI::CWindow * pWin;
    if (!PyTuple_GetWindow(poArgs, 0, &pWin))
        return Py_BuildException();

    int iSlotIndex;
    if (!PyTuple_GetInteger(poArgs, 1, &iSlotIndex))
        return Py_BuildException();

    if (!pWin->IsType(UI::CSlotWindow::Type()))
        return Py_BuildException();

    float r, g, b, a;
    if (!PyTuple_GetFloat(poArgs, 2, &r))
        return Py_BuildException();

    if (!PyTuple_GetFloat(poArgs, 3, &g))
        return Py_BuildException();

    if (!PyTuple_GetFloat(poArgs, 4, &b))
        return Py_BuildException();

    if (!PyTuple_GetFloat(poArgs, 5, &a))
        return Py_BuildException();

    UI::CSlotWindow * pSlotWin = (UI::CSlotWindow *)pWin;
    pSlotWin->ActivateLegendaryEffect(iSlotIndex, r, g, b, a);
    return Py_BuildNone();
}

PyObject * wndMgrDeactivateLegendaryEffect(PyObject * poSelf, PyObject * poArgs)
{
	UI::CWindow * pWin;
	if (!PyTuple_GetWindow(poArgs, 0, &pWin))
		return Py_BuildException();

	int iSlotIndex;
	if (!PyTuple_GetInteger(poArgs, 1, &iSlotIndex))
		return Py_BuildException();

	if (!pWin->IsType(UI::CSlotWindow::Type()))
		return Py_BuildException();

	UI::CSlotWindow * pSlotWin = (UI::CSlotWindow *)pWin;
	pSlotWin->DeactivateLegendaryEffect(iSlotIndex);
	return Py_BuildNone();
}
#endif




#ifdef ENABLE_LEGENDARY_SLOT_EFFECT
		{"ActivateLegendaryEffect",				wndMgrActivateLegendaryEffect,				METH_VARARGS },
		{"DeactivateLegendaryEffect",			wndMgrDeactivateLegendaryEffect,				METH_VARARGS },
#endif