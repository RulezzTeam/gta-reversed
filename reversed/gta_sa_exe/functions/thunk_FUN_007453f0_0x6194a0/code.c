/*
 * Decompiled function
 * Entry address: 0x6194a0
 * Signature: undefined thunk_FUN_007453f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: ? @ 0x8582fc | (global)
 * CALLEE: ? @ 0x858300 | (global)
 * TYPE: int | int
 * TYPE: /WinDef.h/tagPOINT
pack()
Structure tagPOINT {
   0   LONG   4   x   ""
   4   LONG   4   y   ""
}
L | /WinDef.h/tagPOINT
pack()
Structure tagPOINT {
   0   LONG   4   x   ""
   4   LONG   4   y   ""
}
Length: 8 Alignment: 4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc17054 | DAT_00c17054 | read | type:— | value:../../data/globals/DAT_00c17054/code.c | xrefs:../../data/globals/DAT_00c17054/references.md
 */

void thunk_FUN_007453f0(void)

{
  int iVar1;
  tagPOINT tStack_10;
  int iStack_8;
  
  tStack_10.x = FUN_00821b40();
  tStack_10.y = FUN_00821b40();
  ClientToScreen((HWND)*DAT_00c17054,&tStack_10);
  SetCursorPos(tStack_10.x,tStack_10.y);
  iStack_8 = FUN_00821b40();
  iVar1 = FUN_00821b40();
  DAT_00c17054[3] = (float)iStack_8;
  DAT_00c17054[4] = (float)iVar1;
  return;
}

