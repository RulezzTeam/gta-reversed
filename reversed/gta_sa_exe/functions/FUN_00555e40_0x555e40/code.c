/*
 * Decompiled function
 * Entry address: 0x555e40
 * Signature: undefined FUN_00555e40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int * | int
 * TYPE: float10 | float10
 * TYPE: float * | float
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_00555e40(int param_1,undefined4 param_2,float *param_3,undefined4 *param_4)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float10 extraout_ST0;
  float10 fVar10;
  float10 fVar11;
  
  iVar9 = 0;
  piVar7 = &DAT_00b76bb8;
  while ((*(char *)((int)piVar7 + 0x25) == '\0' || (*piVar7 != param_1))) {
    piVar7 = piVar7 + 0xca;
    iVar9 = iVar9 + 1;
    if (0xb784f7 < (int)piVar7) {
      return 0;
    }
  }
  iVar8 = FUN_00821b40();
  fVar10 = extraout_ST0 - (float10)iVar8;
  iVar1 = iVar9 * 0x328 + (iVar8 * 3 + 3) * 4;
  pfVar2 = (float *)(&DAT_00b768b8 + iVar8 * 0xc + iVar9 * 0x328);
  fVar3 = *(float *)(iVar1 + 0xb768bc);
  fVar4 = *(float *)(iVar1 + 0xb768c0);
  fVar11 = (float10)1.0 - fVar10;
  fVar5 = pfVar2[1];
  fVar6 = pfVar2[2];
  *param_3 = (float)((float10)(float)(fVar11 * (float10)*pfVar2) +
                    fVar10 * (float10)*(float *)(&DAT_00b768b8 + iVar1));
  param_3[1] = (float)(fVar11 * (float10)fVar5) + (float)(fVar10 * (float10)fVar3);
  param_3[2] = (float)(fVar11 * (float10)fVar6) + (float)(fVar10 * (float10)fVar4);
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(&DAT_00b76a38 + iVar1);
    param_4[1] = *(undefined4 *)(iVar1 + 0xb76a3c);
    param_4[2] = *(undefined4 *)(iVar1 + 0xb76a40);
  }
  return 1;
}

