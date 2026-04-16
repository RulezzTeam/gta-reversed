/*
 * Decompiled function
 * Entry address: 0x113f630
 * Signature: undefined FUN_0113f630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0113f420 @ 0x113f420 | (global)
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_0113f630(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)FUN_0113f420(*in_ECX);
  *in_ECX = *puVar1;
  return in_ECX;
}

