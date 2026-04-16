/*
 * Decompiled function
 * Entry address: 0x1489cdc
 * Signature: undefined FUN_01489cdc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ~<> @ 0x1489e3c | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_01489cdc(void)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  
  *in_ECX = 0x10011574;
  if (in_ECX == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = in_ECX + 1;
  }
  ~<>(puVar1);
  return;
}

