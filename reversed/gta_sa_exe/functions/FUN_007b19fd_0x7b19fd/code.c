/*
 * Decompiled function
 * Entry address: 0x7b19fd
 * Signature: undefined FUN_007b19fd(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007b0d9c @ 0x7b0d9c | (global)
 * CALLEE: FUN_00789a10 @ 0x789a10 | (global)
 * TYPE: int | int
 * TYPE: uint * | uint
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_007b19fd(uint *param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  undefined4 uVar8;
  bool bVar9;
  undefined4 uVar10;
  int *piStack_14;
  uint uStack_10;
  
  uVar8 = 1;
  bVar9 = param_1 == (uint *)0x0;
  if (bVar9) {
    param_1 = *(uint **)(in_ECX + 0x98);
  }
  if ((*param_1 & 0xff000000) == 0x24000000) {
    uVar5 = *param_1 & 0xffffff;
    piStack_14 = (int *)param_1[2];
    piVar7 = piStack_14 + uVar5;
    iVar2 = *(int *)(in_ECX + 0x14);
    piVar6 = piVar7;
    if (((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + **(int **)(iVar2 + *piVar7 * 4) * 4) + 4) &
         0x80) == 0) &&
       (iVar1 = *piStack_14, piVar6 = piStack_14, piStack_14 = piVar7,
       (*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + **(int **)(iVar2 + iVar1 * 4) * 4) + 4) & 0x80)
       == 0)) {
LAB_007b1b75:
      uVar8 = 1;
    }
    else {
      puVar3 = *(uint **)(in_ECX + 0x98);
      piVar7 = piStack_14;
      if (puVar3 != param_1) {
        piVar7 = (int *)puVar3[2];
      }
      *(undefined4 *)(in_ECX + 0xf0) = 0;
      uStack_10 = 0;
      if (uVar5 != 0) {
        iVar1 = (int)piVar6 - (int)piVar7;
        do {
          if ((*(double *)(*(int *)(iVar2 + *(int *)(iVar1 + (int)piVar7) * 4) + 0x10) != 1.0) ||
             ((bVar9 && ((*(uint *)(*(int *)(iVar2 + *piVar7 * 4) + 0x20) & 0xf0000) != 0x80000))))
          goto LAB_007b1b75;
          iVar4 = *(int *)(iVar2 + *piVar7 * 4);
          if (((*(byte *)(iVar4 + 0x21) & 2) == 0) &&
             ((*(uint *)(iVar4 + 0x18) & (uint)bVar9 * 4 + 0x14) == 0)) {
            *(undefined4 *)(in_ECX + 0xf0) = 1;
          }
          uStack_10 = uStack_10 + 1;
          piVar7 = piVar7 + 1;
        } while (uStack_10 < uVar5);
      }
      if (bVar9) {
        param_1 = (uint *)0x0;
        uVar10 = 0x90000;
        uVar8 = 0x80000;
      }
      else {
        uVar10 = 0x10000;
        piStack_14 = (int *)puVar3[2];
        uVar8 = 0;
      }
      uVar8 = FUN_007b0d9c(0x10000,uVar8,piStack_14,uVar10,param_1);
      if (*(int *)(in_ECX + 0xf0) == 2) {
        FUN_00789a10();
      }
    }
  }
  return uVar8;
}

