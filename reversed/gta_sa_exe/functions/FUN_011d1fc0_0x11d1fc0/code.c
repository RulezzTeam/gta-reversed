/*
 * Decompiled function
 * Entry address: 0x11d1fc0
 * Signature: undefined FUN_011d1fc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x115c14d | (global)
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_011d1fc0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = operator_new(2000);
  *in_ECX = pvVar1;
  return in_ECX;
}

