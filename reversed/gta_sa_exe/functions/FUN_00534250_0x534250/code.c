/*
 * Decompiled function
 * Entry address: 0x534250
 * Signature: undefined FUN_00534250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005334f0 @ 0x5334f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00534250(undefined4 *param_1)

{
  int in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  FUN_005334f0(&uStack_c,*(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x14) + 0x18);
  *param_1 = uStack_c;
  param_1[1] = uStack_8;
  param_1[2] = uStack_4;
  return;
}

