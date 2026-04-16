/*
 * Decompiled function
 * Entry address: 0x1567080
 * Signature: undefined FUN_01567080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 */

void FUN_01567080(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[3] = param_1;
  *in_ECX = *param_2;
  in_ECX[1] = param_2[1];
  in_ECX[2] = param_2[2];
  return;
}

