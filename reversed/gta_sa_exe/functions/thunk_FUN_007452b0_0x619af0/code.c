/*
 * Decompiled function
 * Entry address: 0x619af0
 * Signature: undefined thunk_FUN_007452b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f9d50 @ 0x7f9d50 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ 0x8582f0 | (global)
 * CALLEE: FUN_008026e0 @ 0x8026e0 | (global)
 * CALLEE: FUN_008027a0 @ 0x8027a0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: int *[2] | int *[2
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
 * TYPE: LONG * | LONG
 * TYPE: tagRECT * | tagRECT
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc17054 | DAT_00c17054 | read | type:— | value:../../data/globals/DAT_00c17054/code.c | xrefs:../../data/globals/DAT_00c17054/references.md
 */

/* WARNING: Removing unreachable block (ram,0x00745387) */
/* WARNING: Removing unreachable block (ram,0x00745390) */

int thunk_FUN_007452b0(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  tagRECT *ptVar4;
  int *apiStack_5c [2];
  int *piStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  LONG *pLStack_48;
  tagRECT tStack_44;
  int *piStack_28;
  undefined1 auStack_20 [32];
  
  tStack_44.bottom = 0x7452ba;
  piVar2 = (int *)FUN_007f9d50();
  tStack_44.bottom = (LONG)auStack_20;
  tStack_44.right = 0;
  tStack_44.left = 0x7452c9;
  tStack_44.top = (LONG)piVar2;
  (**(code **)(*piVar2 + 0x20))();
  tStack_44.left = 0;
  pLStack_48 = &tStack_44.bottom;
  uStack_4c = 2;
  iStack_50 = 0x15;
  piStack_54 = piStack_28;
  apiStack_5c[0] = piVar2;
  (**(code **)(*piVar2 + 0x90))();
  piVar1 = piStack_54;
  (**(code **)(*piVar2 + 0x84))();
  if (DAT_00c17054[2] == 0) {
    GetWindowRect((HWND)*DAT_00c17054,&tStack_44);
    piStack_54 = (int *)(tStack_44.right - tStack_44.left);
    iStack_50 = tStack_44.bottom - tStack_44.top;
    ptVar4 = &tStack_44;
  }
  else {
    ptVar4 = (tagRECT *)0x0;
  }
  (**(code **)(*piVar1 + 0x34))(piVar1,apiStack_5c,ptVar4);
  iVar3 = FUN_008026e0(0,piVar1,0x20);
  if (iVar3 != 0) {
    FUN_008027a0(iVar3);
    piVar2 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      do {
        piVar2 = (int *)((int)piVar2 + 1);
      } while (piVar2 < piVar1);
    }
    return iVar3;
  }
  return 0;
}

