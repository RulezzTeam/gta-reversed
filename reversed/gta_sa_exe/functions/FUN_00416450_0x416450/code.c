/*
 * Decompiled function
 * Entry address: 0x416450
 * Signature: undefined FUN_00416450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: float | float
 */

undefined2 FUN_00416450(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  
  pfVar8 = param_1;
  fVar4 = *param_1 - *param_2;
  fVar5 = param_1[1] - param_2[1];
  fVar6 = param_1[2] - param_2[2];
  fVar7 = SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6) - param_2[3];
  fVar1 = param_1[3];
  param_1 = (float *)fVar7;
  if (fVar7 < 0.0) {
    param_1 = (float *)0x0;
  }
  if ((float)param_1 * (float)param_1 < *param_4) {
    if ((float)param_1 < pfVar8[3]) {
      FUN_0059c910();
      fVar2 = pfVar8[1];
      fVar3 = pfVar8[2];
      *param_3 = *pfVar8 - fVar4 * (float)param_1;
      param_3[1] = fVar2 - fVar5 * (float)param_1;
      param_3[2] = fVar3 - fVar6 * (float)param_1;
      param_3[4] = fVar4;
      param_3[5] = fVar5;
      param_3[6] = fVar6;
      *(undefined2 *)(param_3 + 8) = *(undefined2 *)(pfVar8 + 4);
      *(undefined1 *)((int)param_3 + 0x22) = *(undefined1 *)((int)pfVar8 + 0x12);
      *(undefined2 *)((int)param_3 + 0x23) = *(undefined2 *)(param_2 + 4);
      *(undefined1 *)((int)param_3 + 0x25) = *(undefined1 *)((int)param_2 + 0x12);
      param_3[10] = fVar1 - fVar7;
      *param_4 = (float)param_1 * (float)param_1;
      return 1;
    }
  }
  return 0;
}

