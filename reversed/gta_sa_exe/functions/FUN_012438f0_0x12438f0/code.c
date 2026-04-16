/*
 * Decompiled function
 * Entry address: 0x12438f0
 * Signature: undefined FUN_012438f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 */

undefined4 * FUN_012438f0(undefined4 *param_1,undefined1 *param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  *(undefined1 *)(in_ECX + 1) = *param_2;
  return in_ECX;
}

