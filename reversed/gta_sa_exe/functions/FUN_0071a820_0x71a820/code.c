/*
 * Decompiled function
 * Entry address: 0x71a820
 * Signature: undefined FUN_0071a820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0071a220 @ 0x71a220 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 */

void FUN_0071a820(float param_1,float param_2,undefined4 param_3)

{
  short sVar1;
  
  sVar1 = FUN_0071a220(0,param_1,param_2,param_3);
  param_2 = param_2 - (DAT_00c71a68 + DAT_00c71a68 + DAT_00c71a68 * 32.0 * 0.5) * (float)(int)sVar1;
  if (DAT_00c71a6c != 0.0) {
    param_2 = param_2 - ((DAT_00c71a70 - param_1) * DAT_00c71a6c + DAT_00c71a74);
  }
  FUN_0071a700(param_1,param_2,param_3);
  return;
}

