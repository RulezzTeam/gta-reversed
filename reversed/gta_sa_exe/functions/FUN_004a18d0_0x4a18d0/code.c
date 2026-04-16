/*
 * Decompiled function
 * Entry address: 0x4a18d0
 * Signature: undefined FUN_004a18d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9cf0 @ 0x4a9cf0 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_004a18d0(void)

{
  undefined4 *in_ECX;
  
  FUN_004a9cf0();
  *in_ECX = &PTR_FUN_0085a788;
  *(undefined1 *)(in_ECX + 1) = 0;
  return;
}

