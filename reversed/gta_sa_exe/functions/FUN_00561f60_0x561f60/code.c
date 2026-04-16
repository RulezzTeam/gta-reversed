/*
 * Decompiled function
 * Entry address: 0x561f60
 * Signature: undefined FUN_00561f60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_00561f60(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x2c) != 5) && ((*(byte *)(in_ECX + 0x1e) & 0x10) == 0)) {
    return 0;
  }
  return 1;
}

