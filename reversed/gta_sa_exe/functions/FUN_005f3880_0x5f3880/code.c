/*
 * Decompiled function
 * Entry address: 0x5f3880
 * Signature: undefined FUN_005f3880(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00403aa0 @ 0x5f1fa0 | (global)
 * CALLEE: FUN_005f1670 @ 0x5f1670 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: ushort | ushort
 */

uint FUN_005f3880(int param_1,float *param_2,int param_3)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  ushort uVar6;
  float afStack_70 [4];
  undefined1 auStack_60 [48];
  undefined1 auStack_30 [4];
  float afStack_2c [11];
  
  if (*(int *)(param_3 + 0x14) == 0) {
    pfVar4 = (float *)(param_3 + 4);
  }
  else {
    pfVar4 = (float *)(*(int *)(param_3 + 0x14) + 0x30);
  }
  fVar1 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_3 + 0x22)] + 0x14) + 0x24);
  fVar3 = (*param_2 - *pfVar4) * (*param_2 - *pfVar4) +
          (param_2[1] - pfVar4[1]) * (param_2[1] - pfVar4[1]) +
          (param_2[2] - pfVar4[2]) * (param_2[2] - pfVar4[2]);
  fVar1 = fVar1 * fVar1;
  uVar6 = (ushort)(fVar1 < fVar3) << 8 | (ushort)(NAN(fVar1) || NAN(fVar3)) << 10 |
          (ushort)(fVar1 == fVar3) << 0xe;
  if (fVar1 >= fVar3 && (fVar1 == fVar3) == 0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      param_1 = param_1 + 4;
    }
    else {
      param_1 = *(int *)(param_1 + 0x14) + 0x30;
    }
    uVar2 = *(undefined4 *)(param_1 + 8);
    thunk_FUN_00403aa0(uVar2,param_3,auStack_60);
    FUN_005f1670(uVar2,auStack_60,auStack_30,afStack_70);
    iVar5 = 0;
    pfVar4 = afStack_2c;
    do {
      fVar1 = param_2[1] * *pfVar4 + pfVar4[1] * param_2[2] + pfVar4[-1] * *param_2 +
              afStack_70[iVar5];
      uVar6 = (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.0) << 0xe;
      if (fVar1 < 0.0) {
        return CONCAT31((uint3)(byte)(uVar6 >> 8),1);
      }
      iVar5 = iVar5 + 1;
      pfVar4 = pfVar4 + 3;
    } while (iVar5 < 4);
  }
  return (uint)uVar6;
}

