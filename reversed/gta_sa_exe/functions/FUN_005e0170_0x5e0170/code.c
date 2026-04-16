/*
 * Decompiled function
 * Entry address: 0x5e0170
 * Signature: undefined FUN_005e0170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_005e0170(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x530) != 0x36) && (*(int *)(in_ECX + 0x530) != 0x37)) {
    return 1;
  }
  return 0;
}

