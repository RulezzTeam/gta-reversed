/*
 * Decompiled function
 * Entry address: 0x699230
 * Signature: undefined FUN_00699230(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_00534250 @ 0x534250 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: uint3 | uint3
 */

int FUN_00699230(int param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  uint3 uVar5;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  pfVar3 = (float *)FUN_0056e010(auStack_18,0xffffffff);
  pfVar4 = (float *)FUN_00534250(auStack_c);
  fVar1 = SQRT((*pfVar4 - *pfVar3) * (*pfVar4 - *pfVar3) +
               (pfVar4[1] - pfVar3[1]) * (pfVar4[1] - pfVar3[1]) +
               (pfVar4[2] - pfVar3[2]) * (pfVar4[2] - pfVar3[2]));
  fVar2 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14) + 0x24) + 30.0;
  uVar5 = (uint3)(CONCAT22((short)((uint)(&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] >> 0x10),
                           (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                           (ushort)(fVar2 == fVar1) << 0xe) >> 8);
  if (fVar2 >= fVar1 && (fVar2 == fVar1) == 0) {
    return CONCAT31(uVar5,1);
  }
  return (uint)uVar5 << 8;
}

