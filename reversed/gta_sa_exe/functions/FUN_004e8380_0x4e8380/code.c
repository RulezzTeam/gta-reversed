/*
 * Decompiled function
 * Entry address: 0x4e8380
 * Signature: undefined FUN_004e8380(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

void FUN_004e8380(char param_1,undefined4 *param_2)

{
  if (param_1 == '\r') {
    *param_2 = 0x5f414546;
    param_2[1] = 0x4e4f4e;
    return;
  }
  if (param_1 == '\f') {
    *param_2 = 0x5f414546;
    param_2[1] = 0x33504d;
    return;
  }
  FUN_00821bb5(param_2,"FEA_R%d",param_1 + -1);
  return;
}

