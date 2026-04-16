/*
 * Decompiled function
 * Entry address: 0x7ab769
 * Signature: undefined FUN_007ab769(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ab787 @ 0x7ab787 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_007ab769(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (((*(uint *)(in_ECX + 0x30) & 0xffff) < 0x200) &&
     (*(char *)(*(int *)(in_ECX + 0x98) + 3) != '\0')) {
    uVar1 = FUN_007ab787();
    return uVar1;
  }
  return 0;
}

