/*
 * Decompiled function
 * Entry address: 0x4e0400
 * Signature: undefined FUN_004e0400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short | short
 * TYPE: ushort | ushort
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

uint FUN_004e0400(ushort param_1,ushort param_2,short param_3)

{
  short sVar1;
  undefined4 in_EAX;
  uint uVar2;
  int *in_ECX;
  
  uVar2 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_ECX[5]);
  if ((char)in_ECX[5] != '\0') {
    uVar2 = (uint)param_3;
    if ((int)*(short *)(uVar2 * 0x12d4 + 0x10 + *in_ECX) == (uint)param_1) {
      sVar1 = *(short *)((int)in_ECX + uVar2 * 2 + 0x66c);
      uVar2 = (uint)sVar1;
      if (uVar2 == param_2) {
        return CONCAT31((int3)(char)((ushort)sVar1 >> 8),1);
      }
    }
  }
  return uVar2 & 0xffffff00;
}

