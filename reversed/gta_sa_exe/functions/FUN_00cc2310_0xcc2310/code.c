/*
 * Decompiled function
 * Entry address: 0xcc2310
 * Signature: undefined FUN_00cc2310(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_00cc2310(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = *param_2;
  return in_ECX;
}

