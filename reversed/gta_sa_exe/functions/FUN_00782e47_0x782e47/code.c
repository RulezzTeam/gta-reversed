/*
 * Decompiled function
 * Entry address: 0x782e47
 * Signature: undefined FUN_00782e47(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 */

void FUN_00782e47(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = param_1;
  in_ECX[5] = param_2;
  in_ECX[6] = param_3;
  in_ECX[7] = param_4;
  in_ECX[8] = param_5;
  in_ECX[1] = 0xb;
  *in_ECX = &PTR_FUN_0087af20;
  in_ECX[9] = param_6;
  return;
}

