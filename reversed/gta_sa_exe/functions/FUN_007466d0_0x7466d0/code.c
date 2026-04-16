/*
 * Decompiled function
 * Entry address: 0x7466d0
 * Signature: undefined FUN_007466d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858304 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ 0x8582d8 | (global)
 * TYPE: int | int
 * TYPE: /WinDef.h/tagRECT
pack()
Structure tagRECT {
   0   LONG   4   left   ""
   4   LONG   4   top   ""
 | /WinDef.h/tagRECT
pack()
Structure tagRECT {
   0   LONG   4   left   ""
   4   LONG   4   top   ""
   8   LONG   4   right   ""
   12   LONG   4   bottom   ""
}
Length: 16 Alignment: 4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc17054 | DAT_00c17054 | read | type:— | value:../../data/globals/DAT_00c17054/code.c | xrefs:../../data/globals/DAT_00c17054/references.md
 * GLOBAL: 0xc920e0 | DAT_00c920e0 | read | type:— | value:../../data/globals/DAT_00c920e0/code.c | xrefs:../../data/globals/DAT_00c920e0/references.md
 */

int FUN_007466d0(void)

{
  int iVar1;
  tagRECT tStack_10;
  
  GetClientRect((HWND)*DAT_00c17054,&tStack_10);
  iVar1 = (**(code **)(*DAT_00c920e0 + 0x9c))
                    (DAT_00c920e0,tStack_10.left,tStack_10.top,tStack_10.right,tStack_10.bottom);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*DAT_00c920e0 + 0x7c))(DAT_00c920e0,*DAT_00c17054);
    SetFocus((HWND)*DAT_00c17054);
  }
  return iVar1;
}

