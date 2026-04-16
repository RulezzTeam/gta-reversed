/*
 * Decompiled function
 * Entry address: 0x1245fd0
 * Signature: undefined FUN_01245fd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_01245fd0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = *param_3;
  return in_ECX;
}

