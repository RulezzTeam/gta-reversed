/*
 * Decompiled function
 * Entry address: 0x6feb70
 * Signature: undefined FUN_006feb70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fb2d0 @ 0x7fb2d0 | (global)
 * CALLEE: FUN_006fe260 @ 0x6fe260 | (global)
 * CALLEE: FUN_007faec0 @ 0x7faec0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_006feb70(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 *puStack_8;
  int iStack_4;
  
  puVar2 = (undefined4 *)FUN_007fb2d0(param_5,0,5);
  if (((puVar2 != (undefined4 *)0x0) && (DAT_00c3ef88 != 0)) &&
     (iStack_4 = *(int *)(param_3 + 0x18), iStack_4 != 0)) {
    iVar1 = *(int *)(param_5 + 0x18);
    if (iVar1 != 0) {
      iStack_c = 0;
      if (0 < param_2) {
        do {
          iStack_10 = 1;
          iStack_14 = 1;
          puStack_8 = puVar2;
          FUN_006fe260(&iStack_10,&iStack_14);
          puVar3 = (undefined4 *)((iStack_14 * 0x40 + iStack_10) * 0x20 + DAT_00c3ef88);
          puVar4 = puVar3 + 4;
          puVar5 = puVar2 + 4;
          iVar6 = 0x10;
          do {
            *puVar2 = *puVar3;
            puVar2[1] = puVar3[1];
            puVar5[-2] = puVar4[-2];
            puVar5[-1] = puVar4[-1];
            *puVar5 = *puVar4;
            puVar5[1] = puVar4[1];
            puVar5[2] = puVar4[2];
            puVar5[3] = puVar4[3];
            puVar3 = (undefined4 *)((int)puVar3 + iStack_4);
            puVar4 = (undefined4 *)((int)puVar4 + iStack_4);
            puVar2 = (undefined4 *)((int)puVar2 + iVar1);
            puVar5 = (undefined4 *)((int)puVar5 + iVar1);
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
          iStack_c = iStack_c + 1;
          puVar2 = puStack_8 + 8;
          puStack_8 = puVar2;
        } while (iStack_c < param_2);
      }
      FUN_007faec0(param_5);
      return 1;
    }
    return 0;
  }
  return 0;
}

