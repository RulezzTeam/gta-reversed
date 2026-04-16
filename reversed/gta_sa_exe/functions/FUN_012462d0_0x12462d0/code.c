/*
 * Decompiled function
 * Entry address: 0x12462d0
 * Signature: undefined FUN_012462d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_012462d0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  return in_ECX;
}

