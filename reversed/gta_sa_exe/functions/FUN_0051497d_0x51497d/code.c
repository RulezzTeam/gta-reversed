/*
 * Decompiled function
 * Entry address: 0x51497d
 * Signature: undefined FUN_0051497d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x67, 4) | (global)
 * CALLEE: FUN_00513e40 @ 0x513e40 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0051497d(undefined4 param_1,undefined4 param_2,float param_3,undefined4 param_4,float param_5,
            float param_6,float param_7,float param_8,float *param_9,float *param_10)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  int in_EAX;
  int iVar9;
  float *pfVar10;
  int in_ECX;
  int iVar11;
  float10 fVar12;
  
  pfVar8 = param_10;
  pfVar7 = param_9;
  iVar9 = in_EAX + in_ECX;
  fVar12 = (float10)fptan((float10)*(float *)(in_EAX + 0x228 + in_ECX) * (float10)0.5 *
                          (float10)0.017453292);
  fVar1 = (float)((((float10)_DAT_00b6ec14 - (float10)0.5) + ((float10)_DAT_00b6ec14 - (float10)0.5)
                  ) * fVar12);
  fVar4 = (float10)_DAT_00b6ec10;
  fVar3 = (float10)DAT_00c3efa4;
  *param_9 = *(float *)(iVar9 + 0x310);
  param_9[1] = *(float *)(iVar9 + 0x314);
  param_9[2] = *(float *)(iVar9 + 0x318);
  pfVar10 = (float *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x304 + in_ECX);
  *param_10 = *pfVar10;
  param_10[1] = pfVar10[1];
  param_10[2] = pfVar10[2];
  iVar11 = (uint)*(byte *)(in_ECX + 0x59) * 0x238;
  iVar9 = iVar11 + in_ECX;
  fVar12 = ((float10)1.0 / fVar3) * (((float10)0.5 - fVar4) + ((float10)0.5 - fVar4)) * fVar12;
  if (*(short *)(iVar11 + 0x180 + in_ECX) == 0x31) {
    FUN_00513e40(param_10);
  }
  else {
    fVar2 = *(float *)(iVar9 + 0x32c);
    param_3 = (float)(fVar12 * (float10)*(float *)(iVar9 + 0x330));
    *param_10 = (float)(fVar12 * (float10)*(float *)(iVar9 + 0x328) + (float10)*param_10);
    param_10[1] = (float)(fVar12 * (float10)fVar2 + (float10)param_10[1]);
    param_10[2] = param_3 + param_10[2];
    iVar9 = (uint)*(byte *)(in_ECX + 0x59) * 0x238 + in_ECX;
    pfVar10 = (float *)FUN_0059c730(&param_1,iVar9 + 0x304,iVar9 + 0x328);
    fVar2 = pfVar10[1];
    param_3 = fVar1 * pfVar10[2];
    *pfVar8 = fVar1 * *pfVar10 + *pfVar8;
    pfVar8[1] = fVar1 * fVar2 + pfVar8[1];
    pfVar8[2] = param_3 + pfVar8[2];
    FUN_0059c910();
  }
  fVar5 = (param_7 - pfVar7[1]) * pfVar8[1] +
          (param_8 - pfVar7[2]) * pfVar8[2] + (param_6 - *pfVar7) * *pfVar8;
  fVar1 = pfVar8[1];
  fVar2 = pfVar8[2];
  fVar6 = fVar5 * *pfVar8 + *pfVar7;
  *pfVar7 = fVar6;
  fVar1 = fVar5 * fVar1 + pfVar7[1];
  pfVar7[1] = fVar1;
  fVar2 = fVar5 * fVar2 + pfVar7[2];
  pfVar7[2] = fVar2;
  fVar6 = fVar6 + param_5 * *pfVar8;
  *pfVar8 = fVar6;
  pfVar8[1] = fVar1 + param_5 * pfVar8[1];
  pfVar8[2] = fVar2 + param_5 * pfVar8[2];
  return CONCAT31((int3)((uint)fVar6 >> 8),1);
}

