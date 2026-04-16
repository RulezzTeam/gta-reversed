/*
 * Decompiled function
 * Entry address: 0x4e0250
 * Signature: undefined FUN_004e0250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: short | short
 * TYPE: ushort | ushort
 */

bool FUN_004e0250(ushort param_1,short param_2)

{
  int *in_ECX;
  
  if ((char)in_ECX[5] == '\0') {
    return false;
  }
  return (int)*(short *)(param_2 * 0x12d4 + 0x10 + *in_ECX) == (uint)param_1;
}

