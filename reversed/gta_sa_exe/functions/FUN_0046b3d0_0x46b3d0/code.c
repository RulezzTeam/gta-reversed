/*
 * Decompiled function
 * Entry address: 0x46b3d0
 * Signature: undefined FUN_0046b3d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: uint | uint
 */

uint FUN_0046b3d0(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  char cVar3;
  float fVar4;
  uint uVar5;
  float *pfVar6;
  int in_ECX;
  
  iVar1 = in_ECX + *(short *)(param_1 + 0x168) * 0x14;
  cVar3 = *(char *)(iVar1 + 2);
  uVar5 = CONCAT31((int3)((uint)(*(short *)(param_1 + 0x168) * 5) >> 8),cVar3);
  if (cVar3 == '\x01') {
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar6 = (float *)(param_1 + 4);
    }
    else {
      pfVar6 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    fVar4 = SQRT((*param_2 - *pfVar6) * (*param_2 - *pfVar6) +
                 (param_2[1] - pfVar6[1]) * (param_2[1] - pfVar6[1]) +
                 (param_2[2] - pfVar6[2]) * (param_2[2] - pfVar6[2]));
    fVar2 = *(float *)(iVar1 + 8);
    uVar5 = CONCAT22((short)((uint)param_2 >> 0x10),
                     (ushort)(fVar4 < fVar2) << 8 | (ushort)(NAN(fVar4) || NAN(fVar2)) << 10 |
                     (ushort)(fVar4 == fVar2) << 0xe);
    if (fVar4 < fVar2) {
      return CONCAT31((int3)(uVar5 >> 8),1);
    }
  }
  return uVar5 & 0xffffff00;
}

