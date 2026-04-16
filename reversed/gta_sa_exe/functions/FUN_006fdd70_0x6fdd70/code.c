/*
 * Decompiled function
 * Entry address: 0x6fdd70
 * Signature: undefined FUN_006fdd70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fb2d0 @ 0x7fb2d0 | (global)
 * CALLEE: FUN_006fd7c0 @ 0x6fd7c0 | (global)
 * CALLEE: FUN_007faec0 @ 0x7faec0 | (global)
 * TYPE: int | int
 */

undefined4 FUN_006fdd70(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar1 = FUN_007fb2d0(param_4,0,5);
  if ((((iVar1 != 0) && (DAT_00c3ef78 != 0)) && (iStack_8 = *(int *)(param_2 + 0x18), iStack_8 != 0)
      ) && (iStack_4 = *(int *)(param_4 + 0x18), iStack_4 != 0)) {
    iVar4 = 0;
    do {
      iStack_c = 1;
      iStack_10 = 1;
      FUN_006fd7c0(&iStack_c,&iStack_10);
      iVar2 = (iStack_10 * 0x40 + iStack_c) * 0x20 + DAT_00c3ef78;
      iVar6 = 0x10;
      iVar5 = iVar1;
      do {
        iVar3 = 0;
        do {
          *(undefined1 *)(iVar3 + iVar5) = *(undefined1 *)(iVar3 + iVar2);
          iVar3 = iVar3 + 1;
        } while (iVar3 < 0x20);
        iVar2 = iVar2 + iStack_8;
        iVar5 = iVar5 + iStack_4;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + 0x20;
    } while (iVar4 < 8);
    FUN_007faec0(param_4);
    return 1;
  }
  return 0;
}

