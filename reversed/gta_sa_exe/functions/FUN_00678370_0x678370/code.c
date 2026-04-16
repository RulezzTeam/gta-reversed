/*
 * Decompiled function
 * Entry address: 0x678370
 * Signature: undefined FUN_00678370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00678370(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar2 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x7d);
  if (iVar2 == 0) {
    iVar2 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x7c);
  }
  if (param_2 == 2) {
    iVar3 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(in_ECX + 0xc));
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x1c) = 0xc47a0000;
    }
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x1c) = 0xc47a0000;
    }
    *(undefined1 *)(in_ECX + 8) = 1;
    *(undefined4 *)(in_ECX + 0x1c) = 0;
    return 1;
  }
  if ((param_2 != 1) || (param_3 == (int *)0x0)) {
    return 0;
  }
  iVar3 = (**(code **)(*param_3 + 4))();
  if ((((iVar3 != 9) || (1.0 <= *(float *)(param_1 + 0x540))) &&
      (iVar3 = (**(code **)(*param_3 + 4))(), iVar3 != 0x42)) &&
     ((iVar3 = (**(code **)(*param_3 + 8))(), iVar3 != 0x47 &&
      (iVar3 = (**(code **)(*param_3 + 4))(), iVar3 != 0x5d)))) {
    return 0;
  }
  iVar3 = (**(code **)(*param_3 + 4))();
  if ((iVar3 == 0x42) || (iVar3 = (**(code **)(*param_3 + 4))(), iVar3 == 0x5d)) {
    uVar1 = 0xc1000000;
  }
  else {
    uVar1 = 0xc0000000;
  }
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x1c) = uVar1;
  }
  if (*(int *)(in_ECX + 0x14) == 0) {
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x1c) = 0;
    *(undefined1 *)(in_ECX + 8) = 1;
    return 1;
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x1c) = uVar1;
  FUN_004cebe0(&LAB_004d1390,0);
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined1 *)(in_ECX + 8) = 1;
  return 1;
}

