/*
 * Decompiled function
 * Entry address: 0x71a620
 * Signature: undefined FUN_0071a620(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0071a220 @ 0x71a220 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: byte | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0071a620(float *param_1,float param_2,float param_3,undefined4 param_4)

{
  byte bVar1;
  
  bVar1 = FUN_0071a220(0,param_2,param_3,param_4);
  if (DAT_00c71a79 == '\0') {
    if (DAT_00c71a7a == '\0') {
      *param_1 = param_2 - 4.0;
      param_2 = _DAT_00c71a88;
    }
    else {
      *param_1 = _DAT_00c71a90 - 4.0;
    }
    param_2 = param_2 + 4.0;
  }
  else {
    *param_1 = param_2 - (_DAT_00c71a8c * 0.5 + 4.0);
    param_2 = _DAT_00c71a8c * 0.5 + 4.0 + param_2;
  }
  param_1[2] = param_2;
  param_1[1] = param_3 - 4.0;
  param_1[3] = (DAT_00c71a68 + DAT_00c71a68 + DAT_00c71a68 * 32.0 * 0.5) * (float)bVar1 + param_3 +
               4.0;
  return;
}

