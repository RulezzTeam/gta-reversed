/*
 * Decompiled function
 * Entry address: 0x6f7260
 * Signature: undefined FUN_006f7260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006f5f00 @ 0x6f5f00 | (global)
 * CALLEE: FUN_00572300 @ 0x572300 | (global)
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: uint3 | uint3
 * TYPE: undefined2 | undefined2
 */

int FUN_006f7260(float param_1)

{
  float10 fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 extraout_var;
  uint3 uVar5;
  float10 fVar6;
  int iStack_4;
  
  iVar3 = *(int *)((int)param_1 + 0x5d0);
  iVar4 = (int)param_1;
  while (iVar2 = iVar3, iVar2 != 0) {
    iVar4 = iVar2;
    iVar3 = *(int *)(iVar2 + 0x5d0);
  }
  param_1 = *(float *)(iVar4 + 0x5a8);
  FUN_006f5f00(*(byte *)(iVar4 + 0x5b8) >> 6 & 1,param_1,&param_1,&iStack_4);
  iVar4 = FUN_00572300(&DAT_008d48f8 + iStack_4 * 3);
  param_1 = (float)iVar4;
  fVar6 = (float10)FUN_00558e40(0xb5);
  fVar6 = fVar6 + (float10)1.0;
  fVar1 = (float10)param_1;
  uVar5 = (uint3)(CONCAT22(extraout_var,
                           (ushort)(fVar6 < fVar1) << 8 | (ushort)(NAN(fVar6) || NAN(fVar1)) << 10 |
                           (ushort)(fVar6 == fVar1) << 0xe) >> 8);
  if (fVar6 < fVar1) {
    return (uint)uVar5 << 8;
  }
  return CONCAT31(uVar5,1);
}

