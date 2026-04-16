/*
 * Decompiled function
 * Entry address: 0x4e0380
 * Signature: undefined FUN_004e0380(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ushort | ushort
 * TYPE: short | short
 * TYPE: int * | int
 */

undefined4 FUN_004e0380(ushort param_1,short param_2)

{
  int *in_ECX;
  
  if ((char)in_ECX[5] == '\0') {
    return 0xffffffff;
  }
  return *(undefined4 *)(param_2 * 0x12d4 + (param_1 + 2) * 0xc + *in_ECX);
}

