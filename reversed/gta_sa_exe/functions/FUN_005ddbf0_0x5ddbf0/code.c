/*
 * Decompiled function
 * Entry address: 0x5ddbf0
 * Signature: undefined FUN_005ddbf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e8cd0 @ 0x5e8cd0 | (global)
 * CALLEE: FUN_0073db40 @ 0x73db40 | (global)
 * TYPE: int | int
 */

void FUN_005ddbf0(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x484) != '\x03') {
    FUN_005e8cd0();
    if (((*(uint *)(in_ECX + 0x1c) >> 6 & 1) == 0) && (*(int *)(in_ECX + 0x530) != 0x37)) {
      FUN_0073db40(in_ECX);
    }
  }
  return;
}

