/*
 * Decompiled function
 * Entry address: 0x7f3ac0
 * Signature: undefined FUN_007f3ac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_007f3ac0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar4 = (**(code **)(DAT_00c97b4c + 0x18 + DAT_00c97b24))(param_1);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 0x54) = *(int *)(iVar4 + 0x54) + 1;
    return iVar4;
  }
  iVar4 = (**(code **)(DAT_00c97b4c + 0x14 + DAT_00c97b24))(param_1,param_2);
  if (iVar4 == 0) {
    uStack_8 = 1;
    if (param_2 != 0) {
      uStack_4 = FUN_008088d0(0x16,param_1,param_2);
      FUN_00808820(&uStack_8);
      return 0;
    }
    uStack_4 = FUN_008088d0(0x16,param_1,s__null__008e240c);
    FUN_00808820(&uStack_8);
    return 0;
  }
  iVar2 = *(int *)(DAT_00c97b4c + 0x10 + DAT_00c97b24);
  if (iVar2 != 0) {
    if (*(int *)(iVar4 + 4) != 0) {
      **(undefined4 **)(iVar4 + 0xc) = *(undefined4 *)(iVar4 + 8);
      *(undefined4 *)(*(int *)(iVar4 + 8) + 4) = *(undefined4 *)(iVar4 + 0xc);
    }
    *(int *)(iVar4 + 4) = iVar2;
    uVar3 = *(undefined4 *)(iVar2 + 8);
    piVar5 = (int *)(iVar2 + 8);
    puVar1 = (undefined4 *)(iVar4 + 8);
    *(int **)(iVar4 + 0xc) = piVar5;
    *puVar1 = uVar3;
    *(undefined4 **)(*piVar5 + 4) = puVar1;
    *piVar5 = (int)puVar1;
  }
  return iVar4;
}

