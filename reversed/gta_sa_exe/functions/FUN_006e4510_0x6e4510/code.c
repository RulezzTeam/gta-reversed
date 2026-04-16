/*
 * Decompiled function
 * Entry address: 0x6e4510
 * Signature: undefined FUN_006e4510(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float[11] | float[11
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined * * | undefined
 * TYPE: uint | uint
 */

undefined4 FUN_006e4510(uint param_1,float param_2,float param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int in_ECX;
  int iVar6;
  undefined **ppuVar7;
  float afStack_2c [11];
  
  iVar1 = *(int *)(in_ECX + 0x1a0c);
  ppuVar7 = &PTR_DAT_008d3698 + param_1 * 0xb;
  pfVar5 = afStack_2c;
  for (iVar6 = 0xb; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar5 = (float)*ppuVar7;
    ppuVar7 = ppuVar7 + 1;
    pfVar5 = pfVar5 + 1;
  }
  do {
    do {
      iVar6 = iVar1;
      if (iVar6 == 0) {
        return 1;
      }
      iVar1 = *(int *)(iVar6 + 4);
    } while ((*(byte *)(iVar6 + 0xc) != param_1) || (*(int *)(iVar6 + 0x1c) != 0));
    iVar2 = *(int *)(*(int *)(iVar6 + 8) + 0x14);
    if (iVar2 == 0) {
      pfVar5 = (float *)(*(int *)(iVar6 + 8) + 4);
    }
    else {
      pfVar5 = (float *)(iVar2 + 0x30);
    }
    fVar3 = (param_2 - *pfVar5) * (param_2 - *pfVar5) +
            (param_3 - pfVar5[1]) * (param_3 - pfVar5[1]);
    fVar4 = afStack_2c[3] * afStack_2c[3];
  } while (fVar4 < fVar3 || (fVar4 == fVar3) != 0);
  return CONCAT22((short)((uint)pfVar5 >> 0x10),
                  (ushort)(fVar4 < fVar3) << 8 | (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
                  (ushort)(fVar4 == fVar3) << 0xe);
}

