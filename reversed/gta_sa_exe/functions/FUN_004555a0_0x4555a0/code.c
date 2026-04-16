/*
 * Decompiled function
 * Entry address: 0x4555a0
 * Signature: undefined FUN_004555a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: short * | short
 */

uint FUN_004555a0(float param_1,float param_2,float param_3,undefined4 param_4,char param_5,
                 int param_6)

{
  uint *puVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  short *psVar7;
  int iVar8;
  
  uVar6 = FUN_00743c60(param_4,1);
  puVar1 = (uint *)(uVar6 + 0xc);
  iVar8 = 0;
  psVar7 = &DAT_009788d2;
  do {
    if (((char)psVar7[5] == param_5) && (uVar6 = (uint)(ushort)psVar7[3], uVar6 == *puVar1)) {
      fVar3 = (float)(int)psVar7[-1] * 0.125 - param_1;
      fVar4 = (float)(int)*psVar7 * 0.125 - param_2;
      fVar5 = (float)(int)psVar7[1] * 0.125 - param_3;
      fVar3 = SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5);
      uVar6 = CONCAT22(psVar7[1] >> 0xf,
                       (ushort)(fVar3 < 5.5) << 8 | (ushort)NAN(fVar3) << 10 |
                       (ushort)(fVar3 == 5.5) << 0xe);
      if (fVar3 < 5.5) {
        piVar2 = &DAT_009788c8 + iVar8 * 8;
        *piVar2 = *piVar2 + param_6;
        return CONCAT31((int3)((uint)piVar2 >> 8),1);
      }
    }
    psVar7 = psVar7 + 0x10;
    iVar8 = iVar8 + 1;
  } while ((int)psVar7 < 0x97d652);
  return uVar6 & 0xffffff00;
}

