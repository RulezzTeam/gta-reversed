/*
 * Decompiled function
 * Entry address: 0x7f3820
 * Signature: undefined FUN_007f3820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00808740 @ 0x808740 | (global)
 * CALLEE: FUN_007fb020 @ 0x7fb020 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

undefined4 FUN_007f3820(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[0x15];
  iVar2 = iVar1 + -1;
  param_1[0x15] = iVar2;
  if (iVar2 < 1) {
    param_1[0x15] = iVar1;
    FUN_00808740(&DAT_008e23cc,param_1);
    if (param_1[1] != 0) {
      *(int *)param_1[3] = param_1[2];
      *(int *)(param_1[2] + 4) = param_1[3];
    }
    if (*param_1 != 0) {
      FUN_007fb020(*param_1);
      *param_1 = 0;
    }
    param_1[0x15] = param_1[0x15] + -1;
    (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c97b4c + 8 + DAT_00c97b24),param_1);
  }
  return 1;
}

