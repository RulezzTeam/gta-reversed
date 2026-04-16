/*
 * Decompiled function
 * Entry address: 0x12446c0
 * Signature: undefined FUN_012446c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0113f1c0 @ 0x113f1c0 | (global)
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_012446c0(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)FUN_0113f1c0(*in_ECX);
  *in_ECX = *puVar1;
  return in_ECX;
}

