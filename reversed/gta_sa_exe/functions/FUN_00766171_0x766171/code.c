/*
 * Decompiled function
 * Entry address: 0x766171
 * Signature: undefined FUN_00766171(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00766171(float param_1,float param_2)

{
  undefined4 uVar1;
  
  param_1 = param_1 - param_2;
  if ((NAN(param_1) || -1.1920929e-07 < param_1 == (param_1 == -1.1920929e-07)) ||
     (param_1 < 1.1920929e-07 == (param_1 == 1.1920929e-07))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

