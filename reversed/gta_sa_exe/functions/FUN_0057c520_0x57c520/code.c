/*
 * Decompiled function
 * Entry address: 0x57c520
 * Signature: undefined FUN_0057c520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8582fc | (global)
 * CALLEE: ? @ 0x858300 | (global)
 * TYPE: int | int
 * TYPE: float | float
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

void FUN_0057c520(void)

{
  int iVar1;
  tagPOINT tStack_10;
  float fStack_4;
  
  fStack_4 = (float)DAT_00c17048 * 0.5;
  if (((float)DAT_00c17044 * 0.5 != 0.0) && (fStack_4 != 0.0)) {
    tStack_10.x = DAT_00c17044 / 2;
    tStack_10.y = DAT_00c17048 / 2;
    ClientToScreen((HWND)*DAT_00c17054,&tStack_10);
    SetCursorPos(tStack_10.x,tStack_10.y);
    iVar1 = DAT_00c17048 / 2;
    DAT_00c17054[3] = (float)(DAT_00c17044 / 2);
    DAT_00c17054[4] = (float)iVar1;
  }
  return;
}

