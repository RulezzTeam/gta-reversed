/*
 * Decompiled function
 * Entry address: 0x7468e0
 * Signature: undefined FUN_007468e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x85812c | (global)
 * CALLEE: ? @ 0x858094 | (global)
 * CALLEE: ? @ 0x8582b4 | (global)
 * CALLEE: ? @ 0x8582b8 | (global)
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: typedef HWND HWND__ * | typedef HWND HWND__
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc17054 | DAT_00c17054 | read | type:— | value:../../data/globals/DAT_00c17054/code.c | xrefs:../../data/globals/DAT_00c17054/references.md
 */

undefined4 FUN_007468e0(void)

{
  DWORD DVar1;
  HWND hWnd;
  
  CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,1,PTR_s_Grand_theft_auto_San_Andreas_008d6224);
  DVar1 = GetLastError();
  if (DVar1 != 0xb7) {
    return 0;
  }
  hWnd = FindWindowA(PTR_s_Grand_theft_auto_San_Andreas_008d6224,DAT_00c17040);
  if (hWnd != (HWND)0x0) {
    SetForegroundWindow(hWnd);
    return 1;
  }
  SetForegroundWindow((HWND)*DAT_00c17054);
  return 1;
}

