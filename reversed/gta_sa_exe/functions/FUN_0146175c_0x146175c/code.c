/*
 * Decompiled function
 * Entry address: 0x146175c
 * Signature: undefined FUN_0146175c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0146179c @ 0x146179c | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0146175c(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_0146179c(*(undefined4 *)(in_ECX + 0x130));
  *(undefined4 *)(in_ECX + 0x130) = uVar1;
  return *(undefined4 *)(in_ECX + 0x130);
}

