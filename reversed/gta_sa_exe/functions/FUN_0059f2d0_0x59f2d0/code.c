/*
 * Decompiled function
 * Entry address: 0x59f2d0
 * Signature: undefined FUN_0059f2d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a1340 @ 0x5a1340 | (global)
 * TYPE: int | int
 */

undefined4 FUN_0059f2d0(void)

{
  int in_ECX;
  
  if ((*(char *)(*(int *)(in_ECX + 0x160) + 0x1f) != '\0') &&
     ((*(uint *)(in_ECX + 0x140) & 0x40) == 0)) {
    *(uint *)(in_ECX + 0x140) = *(uint *)(in_ECX + 0x140) | 0x40;
    FUN_005a1340();
    return 1;
  }
  return 0;
}

