/*
 * Decompiled function
 * Entry address: 0x4d80b0
 * Signature: undefined FUN_004d80b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d80b0(float *param_1,float *param_2)

{
  short sVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  pfVar7 = param_2;
  puStack_8 = &LAB_0083bdf8;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  if (param_2 != (float *)0x0) {
    sVar1 = (&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c];
    if ((sVar1 < 7) || ((8 < sVar1 && (sVar1 != 0x10)))) {
      ExceptionList = &pvStack_c;
      iVar8 = FUN_0056e210(0xffffffff);
      fVar2 = _DAT_008ac268;
      if (iVar8 != 0) {
        pfVar10 = (float *)(DAT_00b6f03c + 0x30);
        if (DAT_00b6f03c == 0) {
          pfVar10 = (float *)&DAT_00b6f02c;
        }
        if (*(int *)(iVar8 + 0x14) == 0) {
          pfVar9 = (float *)(iVar8 + 4);
        }
        else {
          pfVar9 = (float *)(*(int *)(iVar8 + 0x14) + 0x30);
        }
        fVar2 = SQRT((pfVar9[2] - pfVar10[2]) * (pfVar9[2] - pfVar10[2]) +
                     (pfVar9[1] - pfVar10[1]) * (pfVar9[1] - pfVar10[1]) +
                     (*pfVar9 - *pfVar10) * (*pfVar9 - *pfVar10));
      }
      param_2 = (float *)(fVar2 - _DAT_008ac268);
      fVar2 = DAT_008ac264;
      if ((float)param_2 < DAT_008ac264) {
        fVar2 = (float)param_2;
      }
      if (0.0 <= fVar2) {
        if (DAT_008ac264 <= (float)param_2) {
          param_2 = (float *)DAT_008ac264;
        }
      }
      else {
        param_2 = (float *)0x0;
      }
      FUN_0059bbc0(&DAT_00b6f99c);
      fVar2 = fStack_40 * (float)param_2;
      fVar3 = fStack_44 * (float)param_2;
      if (DAT_00b6f03c == 0) {
        pfVar10 = (float *)&DAT_00b6f02c;
      }
      else {
        pfVar10 = (float *)(DAT_00b6f03c + 0x30);
      }
      param_2 = (float *)(pfVar7[2] - (fStack_3c * (float)param_2 + pfVar10[2]));
      fVar2 = pfVar7[1] - (fVar2 + pfVar10[1]);
      fVar5 = *pfVar7 - (fVar3 + *pfVar10);
      fVar4 = fStack_50 * fVar2;
      fVar3 = fStack_4c * (float)param_2;
    }
    else {
      ExceptionList = &pvStack_c;
      FUN_0059bbc0(&DAT_00b6f99c);
      if (DAT_00b6f03c == 0) {
        pfVar7 = (float *)&DAT_00b6f02c;
      }
      else {
        pfVar7 = (float *)(DAT_00b6f03c + 0x30);
      }
      fVar6 = param_2[2] - (pfVar7[2] - fStack_3c * _DAT_008ac26c);
      fVar2 = param_2[1] - (pfVar7[1] - fStack_40 * _DAT_008ac26c);
      fVar5 = *param_2 - (*pfVar7 - fStack_44 * _DAT_008ac26c);
      fVar4 = fStack_4c * fVar6;
      fVar3 = fStack_50 * fVar2;
      param_2 = (float *)fVar6;
    }
    *param_1 = -(fVar5 * fStack_54 + fVar3 + fVar4);
    param_1[1] = fStack_3c * (float)param_2 + fStack_40 * fVar2 + fStack_44 * fVar5;
    param_1[2] = fStack_2c * (float)param_2 + fStack_30 * fVar2 + fStack_34 * fVar5;
  }
  uStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return;
}

