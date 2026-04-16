/*
 * Decompiled function
 * Entry address: 0x4861f0
 * Signature: undefined FUN_004861f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint3 | uint3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004861f0(int param_1)

{
  float fVar1;
  float fVar2;
  uint3 uVar3;
  
  fVar1 = *(float *)(param_1 + 0xd4);
  fVar2 = _DAT_00b7cb54;
  if (DAT_00b7cb5c < _DAT_00b7cb54) {
    fVar2 = DAT_00b7cb5c;
  }
  fVar2 = fVar2 * 0.01;
  uVar3 = (uint3)(CONCAT22((short)((uint)param_1 >> 0x10),
                           (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe) >> 8);
  if (fVar1 < fVar2 == (fVar1 == fVar2)) {
    return (uint)uVar3 << 8;
  }
  return CONCAT31(uVar3,1);
}

