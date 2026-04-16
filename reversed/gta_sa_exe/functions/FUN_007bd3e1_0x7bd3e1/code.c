/*
 * Decompiled function
 * Entry address: 0x7bd3e1
 * Signature: undefined FUN_007bd3e1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xf1, 4) | (global)
 * TYPE: undefined8 * | undefined8
 */

void FUN_007bd3e1(undefined8 *param_1)

{
  *param_1 = 0x3f800000;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0x3f800000;
  param_1[6] = 0;
  param_1[2] = 0x3f80000000000000;
  param_1[7] = 0x3f80000000000000;
  FastExitMediaState();
  return;
}

