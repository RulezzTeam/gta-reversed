/*
 * Decompiled function
 * Entry address: 0x749330
 * Signature: undefined FUN_00749330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007491f0 @ 0x7491f0 | (global)
 * CALLEE: FUN_007f0340 @ 0x7f0340 | (global)
 * CALLEE: FUN_007f0990 @ 0x7f0990 | (global)
 * CALLEE: FUN_007edd60 @ 0x7edd60 | (global)
 * CALLEE: FUN_007edb30 @ 0x7edb30 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float10 | float10
 */

int FUN_00749330(float param_1)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  
  iVar5 = (int)param_1;
  uVar1 = *(undefined4 *)((int)param_1 + 4);
  if ((*(byte *)((int)param_1 + 0x4c) & 2) != 0) {
    FUN_007491f0(param_1);
  }
  iVar6 = FUN_007f0340(uVar1);
  if ((iVar6 != 0) || ((*(byte *)((int)param_1 + 3) & 1) != 0)) {
    pfVar7 = (float *)FUN_007f0990(uVar1);
    FUN_007edd60((int)param_1 + 0x2c,(int)param_1 + 0x1c,pfVar7);
    if ((SUB41(pfVar7[3],0) & 3) != 3) {
      param_1 = pfVar7[2] * pfVar7[2] + pfVar7[1] * pfVar7[1] + *pfVar7 * *pfVar7;
      fVar3 = pfVar7[6] * pfVar7[6] + pfVar7[5] * pfVar7[5] + pfVar7[4] * pfVar7[4];
      fVar4 = pfVar7[10] * pfVar7[10] + pfVar7[9] * pfVar7[9] + pfVar7[8] * pfVar7[8];
      fVar2 = fVar4;
      if (fVar4 <= fVar3) {
        fVar2 = fVar3;
      }
      if ((param_1 < fVar2) && (param_1 = fVar4, fVar4 <= fVar3)) {
        param_1 = fVar3;
      }
      fVar8 = (float10)FUN_007edb30(param_1);
      *(byte *)(iVar5 + 3) = *(byte *)(iVar5 + 3) & 0xfe;
      *(float *)(iVar5 + 0x38) = (float)(fVar8 * (float10)*(float *)(iVar5 + 0x28));
      return iVar5 + 0x2c;
    }
    *(undefined4 *)((int)param_1 + 0x38) = *(undefined4 *)((int)param_1 + 0x28);
    *(byte *)((int)param_1 + 3) = *(byte *)((int)param_1 + 3) & 0xfe;
  }
  return (int)param_1 + 0x2c;
}

