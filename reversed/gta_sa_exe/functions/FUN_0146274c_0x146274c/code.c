/*
 * Decompiled function
 * Entry address: 0x146274c
 * Signature: undefined FUN_0146274c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0146173c @ 0x146173c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0146274c(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_0146173c();
  *(undefined4 *)(in_ECX + 0x130) = uVar1;
  return *(undefined4 *)(in_ECX + 0x130);
}

