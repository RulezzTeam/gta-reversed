/*
 * Decompiled function
 * Entry address: 0x708290
 * Signature: undefined FUN_00708290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00707800 @ 0x707800 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_00708290(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  if (0xfff < DAT_00c4b954 + param_1) {
    FUN_00707800();
  }
  if (0x7ff < DAT_00c4b950 + param_2) {
    FUN_00707800();
  }
  *param_3 = &DAT_00c4b958 + DAT_00c4b954;
  *param_4 = &DAT_00c4d958 + DAT_00c4b950 * 9;
  DAT_00c40410 = param_1;
  DAT_00c40414 = param_2;
  return;
}

