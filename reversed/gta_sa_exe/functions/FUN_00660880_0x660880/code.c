/*
 * Decompiled function
 * Entry address: 0x660880
 * Signature: undefined FUN_00660880(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00660880(void)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  *in_ECX = &PTR_FUN_0086fa68;
  *(undefined1 *)(in_ECX + 2) = 0;
  return;
}

