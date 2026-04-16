/*
 * Decompiled function
 * Entry address: 0x1095a40
 * Signature: undefined FUN_01095a40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01094f40 @ 0x1094f40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_01095a40(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_01094f40();
  *(undefined4 *)(in_ECX + 0x130) = uVar1;
  return *(undefined4 *)(in_ECX + 0x130);
}

