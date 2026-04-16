/*
 * Decompiled function
 * Entry address: 0x56dab0
 * Signature: undefined FUN_0056dab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

uint FUN_0056dab0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xb0) != 0) {
    return CONCAT31((int3)((uint)*(int *)(in_ECX + 0xb0) >> 8),1);
  }
  return (uint)(*(char *)(in_ECX + 0xdd) != '\0');
}

