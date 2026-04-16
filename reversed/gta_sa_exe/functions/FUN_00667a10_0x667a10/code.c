/*
 * Decompiled function
 * Entry address: 0x667a10
 * Signature: undefined FUN_00667a10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: ushort | ushort
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00667a10(int param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  ushort uVar6;
  uint uVar4;
  undefined2 uVar7;
  float fVar5;
  int in_ECX;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar3 = (float *)(param_1 + 4);
  }
  else {
    pfVar3 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  fVar2 = pfVar3[1];
  fVar5 = pfVar3[2];
  if ((*(byte *)(param_1 + 0x478) & 0x40) == 0) {
    fVar1 = ABS(fVar5 - *(float *)(in_ECX + 0x14));
    fVar5 = (float)CONCAT22((short)((uint)fVar5 >> 0x10),
                            (ushort)(fVar1 < _FUN_00858ca0) << 8 |
                            (ushort)(NAN(fVar1) || NAN(_FUN_00858ca0)) << 10 |
                            (ushort)(fVar1 == _FUN_00858ca0) << 0xe);
    if (fVar1 >= _FUN_00858ca0) goto LAB_00667ac4;
  }
  uVar6 = (ushort)((uint)fVar5 >> 0x10);
  if (*(float *)(in_ECX + 0xc) <= *pfVar3) {
    uVar4 = (uint)uVar6 << 0x10;
    if (*(float *)(in_ECX + 0xc) < *pfVar3) {
      uVar4 = CONCAT31((int3)(uVar4 >> 8),*(undefined1 *)(in_ECX + 0x1c)) | 2;
      goto LAB_00667a83;
    }
  }
  else {
    uVar4 = CONCAT31((int3)(((uint)uVar6 << 0x10) >> 8),*(undefined1 *)(in_ECX + 0x1c)) | 1;
LAB_00667a83:
    *(char *)(in_ECX + 0x1c) = (char)uVar4;
  }
  fVar5 = *(float *)(in_ECX + 0x10);
  uVar7 = (undefined2)(uVar4 >> 0x10);
  if (fVar2 < fVar5) {
    fVar5 = (float)(CONCAT31((int3)(CONCAT22(uVar7,(ushort)(fVar2 < fVar5) << 8 |
                                                   (ushort)(NAN(fVar2) || NAN(fVar5)) << 10 |
                                                   (ushort)(fVar2 == fVar5) << 0xe) >> 8),
                             *(undefined1 *)(in_ECX + 0x1c)) | 4);
LAB_00667aae:
    *(char *)(in_ECX + 0x1c) = SUB41(fVar5,0);
  }
  else {
    fVar1 = *(float *)(in_ECX + 0x10);
    fVar5 = (float)CONCAT22(uVar7,(ushort)(fVar2 < fVar1) << 8 |
                                  (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                                  (ushort)(fVar2 == fVar1) << 0xe);
    if (fVar2 >= fVar1 && (fVar2 == fVar1) == 0) {
      fVar5 = (float)(CONCAT31((int3)((uint)fVar5 >> 8),*(undefined1 *)(in_ECX + 0x1c)) | 8);
      goto LAB_00667aae;
    }
  }
  if ((*(byte *)(in_ECX + 0x1c) & 0xf) == 0xf) {
    return CONCAT31((int3)((uint)fVar5 >> 8),1);
  }
LAB_00667ac4:
  return (uint)fVar5 & 0xffffff00;
}

