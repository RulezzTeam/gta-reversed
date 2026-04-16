/*
 * Decompiled function
 * Entry address: 0x7cb6a0
 * Signature: undefined FUN_007cb6a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007cb828 @ 0x7cb828 | (global)
 * CALLEE: FUN_007cb8b0 @ 0x7cb8b0 | (global)
 * CALLEE: FUN_007cb929 @ 0x7cb929 | (global)
 * TYPE: int | int
 */

void FUN_007cb6a0(int param_1,int param_2,int param_3)

{
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_ECX_05;
  int extraout_ECX_06;
  int *piVar1;
  int in_stack_0000001c;
  
  piVar1 = (int *)(param_1 * 0x10 + -0x10 + param_2);
  param_3 = param_1 * 4 + -4 + param_3;
  do {
    if (0 < *piVar1) {
      FUN_007cb828(param_3);
      param_1 = extraout_ECX;
      if (in_stack_0000001c != 0) {
        FUN_007cb8b0();
        param_1 = extraout_ECX_00;
      }
      if (0 < piVar1[1]) {
        FUN_007cb828(param_3);
        param_1 = extraout_ECX_01;
        if (in_stack_0000001c != 0) {
          FUN_007cb8b0();
          param_1 = extraout_ECX_02;
        }
        if (0 < piVar1[2]) {
          FUN_007cb828(param_3);
          param_1 = extraout_ECX_03;
          if (in_stack_0000001c != 0) {
            FUN_007cb8b0();
            param_1 = extraout_ECX_04;
          }
          if ((0 < piVar1[3]) &&
             (FUN_007cb828(param_3), param_1 = extraout_ECX_05, in_stack_0000001c != 0)) {
            FUN_007cb8b0();
            param_1 = extraout_ECX_06;
          }
        }
      }
    }
    piVar1 = piVar1 + -4;
    param_3 = param_3 + -4;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  FUN_007cb929();
  return;
}

