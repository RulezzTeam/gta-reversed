/*
 * Decompiled function
 * Entry address: 0x59f160
 * Signature: undefined FUN_0059f160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0059f160(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x170) = param_1;
  FUN_00571b70();
  return;
}

