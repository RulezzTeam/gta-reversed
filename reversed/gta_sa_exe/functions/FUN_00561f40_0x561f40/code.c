/*
 * Decompiled function
 * Entry address: 0x561f40
 * Signature: undefined FUN_00561f40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_00561f40(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x2c) != 4) && ((*(byte *)(in_ECX + 0x1e) & 8) == 0)) {
    return 0;
  }
  return 1;
}

