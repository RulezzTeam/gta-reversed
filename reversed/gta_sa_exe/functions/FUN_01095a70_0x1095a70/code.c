/*
 * Decompiled function
 * Entry address: 0x1095a70
 * Signature: undefined FUN_01095a70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01094f60 @ 0x1094f60 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_01095a70(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_01094f60(*(undefined4 *)(in_ECX + 0x130));
  *(undefined4 *)(in_ECX + 0x130) = uVar1;
  return *(undefined4 *)(in_ECX + 0x130);
}

