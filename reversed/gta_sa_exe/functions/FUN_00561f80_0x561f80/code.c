/*
 * Decompiled function
 * Entry address: 0x561f80
 * Signature: undefined FUN_00561f80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_00561f80(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x2c) != 6) && ((*(byte *)(in_ECX + 0x1e) & 0x20) == 0)) {
    return 0;
  }
  return 1;
}

