/*
 * Decompiled function
 * Entry address: 0x6d0460
 * Signature: undefined FUN_006d0460(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006d0460(void)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  undefined4 *in_ECX;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  
  puVar10 = in_ECX;
  for (iVar8 = 0x12; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  fVar4 = 1.0 / (float)*(byte *)((int)in_ECX + 0x4a);
  fVar6 = _DAT_008d3490 * (float)in_ECX[0x16] * fVar4;
  fVar3 = (float)in_ECX[0x16];
  if (*(byte *)((int)in_ECX + 0x4a) != 0) {
    uVar9 = 1;
    do {
      pfVar2 = (float *)(in_ECX + uVar9 * 3);
      pfVar1 = pfVar2 + -3;
      fVar5 = (float)uVar9 * (fVar3 - fVar6) * fVar4 + fVar6;
      _DAT_00c1cb30 = pfVar1;
      _DAT_00c1cb34 = pfVar2;
      *pfVar2 = fVar5;
      fVar5 = fVar5 - *pfVar1;
      if ((byte)uVar9 < *(byte *)((int)in_ECX + 0x4a)) {
        pfVar2[5] = fVar5 * 0.42 + *pfVar1;
        pfVar2[1] = fVar5 * 0.6667 + *pfVar1;
      }
      else {
        pfVar2[1] = (float)in_ECX[0x16];
      }
      bVar7 = (byte)uVar9 + 1;
      uVar9 = (uint)bVar7;
    } while (bVar7 <= *(byte *)((int)in_ECX + 0x4a));
  }
  *in_ECX = in_ECX[0x18];
  in_ECX[1] = 0xbc23d70a;
  in_ECX[2] = in_ECX[0x18];
  in_ECX[5] = 0xbc23d70a;
  return;
}

