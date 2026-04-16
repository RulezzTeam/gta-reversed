/*
 * Decompiled function
 * Entry address: 0x7834a5
 * Signature: undefined FUN_007834a5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 */

void FUN_007834a5(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = param_1;
  in_ECX[5] = param_2;
  in_ECX[1] = 0xf;
  *in_ECX = &PTR_FUN_0087af50;
  in_ECX[6] = param_3;
  return;
}

