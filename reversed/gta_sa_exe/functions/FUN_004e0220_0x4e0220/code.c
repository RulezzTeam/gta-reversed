/*
 * Decompiled function
 * Entry address: 0x4e0220
 * Signature: undefined FUN_004e0220(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short | short
 * TYPE: ushort | ushort
 * TYPE: int * | int
 */

bool FUN_004e0220(ushort param_1,short param_2)

{
  int *in_ECX;
  
  if ((char)in_ECX[5] == '\0') {
    return false;
  }
  return (int)*(short *)(param_2 * 0x12d4 + 0x10 + *in_ECX) == (uint)param_1;
}

