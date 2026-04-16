/*
 * Decompiled function
 * Entry address: 0x685700
 * Signature: undefined FUN_00685700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_00685700(void)

{
  int in_ECX;
  
  if (((*(uint *)(in_ECX + 0x18) >> 0xd & 1) != 0) && ((*(uint *)(in_ECX + 0x18) >> 0xc & 1) != 0))
  {
    return 0xe3;
  }
  return 0;
}

