/*
 * Decompiled function
 * Entry address: 0x679010
 * Signature: undefined FUN_00679010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: float | float
 */

ushort FUN_00679010(void)

{
  float fVar1;
  int iVar2;
  ushort in_AX;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 8);
  if (iVar2 != 0) {
    fVar1 = *(float *)(iVar2 + 0x20);
    in_AX = (ushort)(fVar1 < 0.2) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.2) << 0xe;
    if (fVar1 >= 0.2) {
      fVar1 = *(float *)(iVar2 + 0x20) - *(float *)(iVar2 + 0x28);
      in_AX = (ushort)(fVar1 < 0.2) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.2) << 0xe;
      if (fVar1 < 0.2) {
        return CONCAT11((char)(in_AX >> 8),1);
      }
    }
  }
  return in_AX & 0xff00;
}

