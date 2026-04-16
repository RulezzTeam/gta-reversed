/*
 * Decompiled function
 * Entry address: 0x819520
 * Signature: undefined FUN_00819520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0081dae0 @ 0x81dae0 | (global)
 * CALLEE: ? @ 0x85806c | (global)
 * CALLEE: ? @ 0x858110 | (global)
 * TYPE: bool | bool
 */

void FUN_00819520(void)

{
  bool bVar1;
  
  bVar1 = false;
  if (DAT_00c9abdc == (HMODULE)0x0) {
    DAT_00c9abdc = (HMODULE)FUN_0081dae0(s_QuickTime_qts_008e2a64);
    if (DAT_00c9abdc == (HMODULE)0x0) {
      return;
    }
    bVar1 = true;
  }
  PTR_LAB_008e2a14 = GetProcAddress(DAT_00c9abdc,s__CallComponentFunctionWithStorag_008e2a40);
  if ((((FARPROC)PTR_LAB_008e2a14 != (FARPROC)0x0) &&
      (PTR_LAB_008e2a10 = GetProcAddress(DAT_00c9abdc,s__CallComponent_008e2a30),
      (FARPROC)PTR_LAB_008e2a10 != (FARPROC)0x0)) &&
     (PTR_LAB_008e2a0c = GetProcAddress(DAT_00c9abdc,s_theQuickTimeDispatcher_008e2a18),
     (FARPROC)PTR_LAB_008e2a0c != (FARPROC)0x0)) {
    PTR_FUN_008e2a08 = (undefined *)0x0;
  }
  if (bVar1) {
    FreeLibrary(DAT_00c9abdc);
    DAT_00c9abdc = (HMODULE)0x0;
  }
  return;
}

