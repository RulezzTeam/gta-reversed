/*
 * Decompiled function
 * Entry address: 0x669f30
 * Signature: undefined FUN_00669f30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_00669f30(void)

{
  int in_ECX;
  
  if (((*(short *)(in_ECX + 0x1c) != -1) && (*(short *)(in_ECX + 0x18) != -1)) &&
     ((*(short *)(in_ECX + 0x1c) != *(short *)(in_ECX + 0x18) ||
      (*(short *)(in_ECX + 0x1e) != *(short *)(in_ECX + 0x1a))))) {
    return 1;
  }
  return 0;
}

