/*
 * Decompiled function
 * Entry address: 0x5eb590
 * Signature: undefined FUN_005eb590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_005eb590(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x20) != 0) &&
     (*(int *)(in_ECX + 0x24) - *(int *)(in_ECX + 0x20) >> 2 != 0)) {
    return **(undefined4 **)(in_ECX + 0x20);
  }
  return 0;
}

