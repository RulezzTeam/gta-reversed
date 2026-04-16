/*
 * Decompiled function
 * Entry address: 0x7f2070
 * Signature: undefined FUN_007f2070(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2160 @ 0x7f2160 | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

float * FUN_007f2070(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  
  if ((*(uint *)(DAT_00c979bc + 4 + DAT_00c97b24) & (uint)param_2[3] & 0x20000) != 0) {
    pfVar8 = param_1;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar8 = *param_2;
      param_2 = param_2 + 1;
      pfVar8 = pfVar8 + 1;
    }
    return param_1;
  }
  if ((SUB41(param_2[3],0) & 3) == 3) {
    *param_1 = *param_2;
    param_1[1] = param_2[4];
    param_1[2] = param_2[8];
    param_1[4] = param_2[1];
    param_1[5] = param_2[5];
    param_1[6] = param_2[9];
    param_1[8] = param_2[2];
    param_1[9] = param_2[6];
    param_1[10] = param_2[10];
    param_1[0xc] = -(param_2[2] * param_2[0xe] + param_2[0xc] * *param_2 + param_2[0xd] * param_2[1]
                    );
    param_1[0xd] = -(param_2[0xe] * param_2[6] +
                    param_2[0xd] * param_2[5] + param_2[0xc] * param_2[4]);
    fVar1 = param_2[8];
    fVar2 = param_2[0xc];
    fVar3 = param_2[0xd];
    fVar4 = param_2[9];
    fVar5 = param_2[10];
    fVar6 = param_2[0xe];
    param_1[3] = 4.2039e-45;
    param_1[0xe] = -(fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2);
    return param_1;
  }
  FUN_007f2160(param_1,param_2);
  return param_1;
}

