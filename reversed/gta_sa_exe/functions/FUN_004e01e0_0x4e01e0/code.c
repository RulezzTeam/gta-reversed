/*
 * Decompiled function
 * Entry address: 0x4e01e0
 * Signature: undefined FUN_004e01e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short | short
 * TYPE: ushort | ushort
 * TYPE: int * | int
 */

float10 FUN_004e01e0(ushort param_1,short param_2)

{
  int *in_ECX;
  
  if ((char)in_ECX[5] == '\0') {
    return (float10)0.0;
  }
  return (float10)(int)*(short *)(param_2 * 0x12d4 + (uint)param_1 * 0xc + 0x1e + *in_ECX) *
         (float10)0.01;
}

