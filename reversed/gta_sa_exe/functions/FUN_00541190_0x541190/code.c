/*
 * Decompiled function
 * Entry address: 0x541190
 * Signature: undefined FUN_00541190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

bool FUN_00541190(void)

{
  int in_ECX;
  
  if (*(short *)(in_ECX + 0x10e) != 0) {
    return false;
  }
  return *(short *)(in_ECX + 0x10) != 0;
}

