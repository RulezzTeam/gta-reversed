/*
 * Decompiled function
 * Entry address: 0x76e3b3
 * Signature: undefined FUN_0076e3b3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_0076e3b3(int param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = operator_new(param_1 + 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *in_ECX;
    *in_ECX = puVar1;
    puVar1 = puVar1 + 1;
  }
  return puVar1;
}

