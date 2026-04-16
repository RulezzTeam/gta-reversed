/*
 * Decompiled function
 * Entry address: 0x7000e0
 * Signature: undefined FUN_007000e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 | undefined1
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_007000e0(undefined1 param_1,float param_2,float param_3,float param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,float param_8,float param_9,float param_10,
                 float param_11,undefined1 param_12,undefined1 param_13,undefined4 param_14)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int iVar7;
  
  iVar4 = DAT_00c3f0d0;
  pfVar5 = (float *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    pfVar5 = (float *)&DAT_00b6f02c;
  }
  fVar1 = param_2 - *pfVar5;
  fVar2 = param_8 + 15.0;
  if ((fVar1 < fVar2) && (-fVar2 < fVar1)) {
    puVar6 = (undefined4 *)(DAT_00b6f03c + 0x30);
    if (DAT_00b6f03c == 0) {
      puVar6 = &DAT_00b6f02c;
    }
    fVar3 = param_3 - (float)puVar6[1];
    if (((fVar3 < fVar2) && (-fVar2 < fVar3)) && (DAT_00c3f0d0 < 0x20)) {
      if (DAT_00b6f03c == 0) {
        puVar6 = &DAT_00b6f02c;
      }
      else {
        puVar6 = (undefined4 *)(DAT_00b6f03c + 0x30);
      }
      fVar1 = SQRT(fVar1 * fVar1 +
                   fVar3 * fVar3 + (param_4 - (float)puVar6[2]) * (param_4 - (float)puVar6[2]));
      if (fVar1 < fVar2) {
        iVar7 = DAT_00c3f0d0 * 0x30;
        (&DAT_00c3f10c)[iVar7] = param_1;
        (&DAT_00c3f10d)[iVar7] = param_12;
        (&DAT_00c3f0e0)[DAT_00c3f0d0 * 0xc] = param_2;
        (&DAT_00c3f0e4)[DAT_00c3f0d0 * 0xc] = param_3;
        (&DAT_00c3f0e8)[DAT_00c3f0d0 * 0xc] = param_4;
        (&DAT_00c3f0ec)[DAT_00c3f0d0 * 0xc] = param_5;
        (&DAT_00c3f0f0)[DAT_00c3f0d0 * 0xc] = param_6;
        (&DAT_00c3f0f4)[DAT_00c3f0d0 * 0xc] = param_7;
        (&DAT_00c3f0f8)[DAT_00c3f0d0 * 0xc] = param_8;
        (&DAT_00c3f10e)[iVar7] = param_13;
        (&DAT_00c3f108)[DAT_00c3f0d0 * 0xc] = param_14;
        if (fVar1 < fVar2 * 0.75) {
          (&DAT_00c3f0fc)[DAT_00c3f0d0 * 0xc] = param_9;
          (&DAT_00c3f100)[DAT_00c3f0d0 * 0xc] = param_10;
          (&DAT_00c3f104)[DAT_00c3f0d0 * 0xc] = param_11;
          DAT_00c3f0d0 = DAT_00c3f0d0 + 1;
          return;
        }
        fVar1 = 1.0 - (fVar1 / fVar2 - 0.75) * 4.0;
        iVar7 = DAT_00c3f0d0 * 0xc;
        DAT_00c3f0d0 = DAT_00c3f0d0 + 1;
        (&DAT_00c3f0fc)[iVar7] = param_9 * fVar1;
        (&DAT_00c3f100)[iVar4 * 0xc] = param_10 * fVar1;
        (&DAT_00c3f104)[iVar4 * 0xc] = fVar1 * param_11;
      }
    }
  }
  return;
}

