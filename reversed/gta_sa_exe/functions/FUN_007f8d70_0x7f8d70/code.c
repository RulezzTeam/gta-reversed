/*
 * Decompiled function
 * Entry address: 0x7f8d70
 * Signature: undefined FUN_007f8d70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8582f0 | (global)
 * CALLEE: FUN_007fb020 @ 0x7fb020 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007fb230 @ 0x7fb230 | (global)
 * TYPE: typedef HWND HWND__ * | typedef HWND HWND__
 * TYPE: int * | int
 * TYPE: tagRECT[3] | tagRECT[3
 * TYPE: uint[7] | uint[7
 * TYPE: uint * | uint
 * TYPE: undefined4 * | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

undefined4 FUN_007f8d70(int param_1,HWND param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *unaff_ESI;
  uint *puVar3;
  int unaff_EDI;
  uint *puVar4;
  undefined4 uVar5;
  undefined1 auStack_6c [4];
  tagRECT atStack_68 [3];
  uint auStack_38 [7];
  HWND pHStack_1c;
  int *piStack_14;
  undefined1 auStack_4 [4];
  
  if ((DAT_00c9c060 != 0) && (DAT_00c97c1c != param_2)) {
    GetWindowRect(param_2,atStack_68);
    iVar2 = *(int *)(param_1 + 0x60);
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x60) = 0;
      FUN_007fb020(iVar2);
    }
    iVar2 = *(int *)(param_1 + 100);
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 100) = 0;
      FUN_007fb020(iVar2);
    }
    puVar3 = &DAT_00c9c040;
    puVar4 = auStack_38;
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    auStack_38[0] = (uint)(atStack_68[0].right == atStack_68[0].left);
    pHStack_1c = param_2;
    auStack_38[1] = (uint)(atStack_68[0].bottom == atStack_68[0].top);
    piStack_14 = (int *)0x0;
    iVar2 = (**(code **)(*DAT_00c97c28 + 0x34))(DAT_00c97c28,auStack_38,auStack_6c);
    if (iVar2 == 0) {
      uVar5 = 0;
      (**(code **)(*unaff_ESI + 0x14))(unaff_ESI,0,0,auStack_4);
      (**(code **)(*piStack_14 + 0x30))(piStack_14,&stack0xffffff8c);
      iVar2 = FUN_007fb230(atStack_68[0].top,atStack_68[0].right,0,0x82);
      if (iVar2 != 0) {
        *(LONG *)(iVar2 + 0xc) = atStack_68[0].top;
        *(LONG *)(iVar2 + 0x10) = atStack_68[0].right;
        *(uint *)(iVar2 + 0x14) = (uint)*(byte *)((int)&DAT_00b4e7e0 + unaff_EDI * 4 + 1);
        *(undefined1 *)(iVar2 + 0x23) = *(undefined1 *)((int)&DAT_00b4e7e0 + unaff_EDI * 4 + 3);
        puVar1 = (undefined4 *)(DAT_00b4e9e0 + iVar2);
        *puVar1 = pHStack_1c;
        *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(&DAT_00b4e7e0 + unaff_EDI);
        puVar1[6] = unaff_EDI;
        puVar1[8] = param_2;
        puVar1[7] = uVar5;
        *(int *)(param_1 + 0x60) = iVar2;
      }
      iVar2 = FUN_007fb230(atStack_68[0].top,atStack_68[0].right,0,1);
      if (iVar2 != 0) {
        *(int *)(param_1 + 100) = iVar2;
      }
      (**(code **)(pHStack_1c->unused + 8))(pHStack_1c);
      return 1;
    }
  }
  return 0;
}

