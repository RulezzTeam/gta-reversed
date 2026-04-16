/*
 * Decompiled function
 * Entry address: 0x584480
 * Signature: undefined FUN_00584480(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00485de0 @ 0x485de0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

void FUN_00584480(float param_1,float param_2,float param_3,undefined4 param_4,float param_5)

{
  float fVar1;
  
  fVar1 = param_5 * 1.4;
  param_5 = param_5 * 0.5;
  FUN_00485de0(param_1 + DAT_00b6f9bc * fVar1,param_2 + fVar1 * DAT_00b6f9c0,
               param_3 + fVar1 * DAT_00b6f9c4,DAT_00b6f9bc * param_5 + param_1,
               param_5 * DAT_00b6f9c0 + param_2,param_5 * DAT_00b6f9c4 + param_3,param_4,param_4);
  FUN_00485de0(param_1 - DAT_00b6f9bc * fVar1,param_2 - fVar1 * DAT_00b6f9c0,
               param_3 - fVar1 * DAT_00b6f9c4,param_1 - DAT_00b6f9bc * param_5,
               param_2 - param_5 * DAT_00b6f9c0,param_3 - param_5 * DAT_00b6f9c4,param_4,param_4);
  FUN_00485de0(DAT_00b6f99c * fVar1 + param_1,fVar1 * DAT_00b6f9a0 + param_2,
               fVar1 * DAT_00b6f9a4 + param_3,DAT_00b6f99c * param_5 + param_1,
               param_5 * DAT_00b6f9a0 + param_2,param_5 * DAT_00b6f9a4 + param_3,param_4,param_4);
  FUN_00485de0(param_1 - DAT_00b6f99c * fVar1,param_2 - fVar1 * DAT_00b6f9a0,
               param_3 - fVar1 * DAT_00b6f9a4,param_1 - DAT_00b6f99c * param_5,
               param_2 - param_5 * DAT_00b6f9a0,param_3 - param_5 * DAT_00b6f9a4,param_4,param_4);
  return;
}

