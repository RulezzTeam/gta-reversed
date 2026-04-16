/*
 * Decompiled function
 * Entry address: 0x516b20
 * Signature: undefined FUN_00516b20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ee1d0 @ 0x7ee1d0 | (global)
 * CALLEE: FUN_00514b80 @ 0x514b80 | (global)
 * CALLEE: FUN_006011b0 @ 0x6011b0 | (global)
 * CALLEE: FUN_00601070 @ 0x601070 | (global)
 * CALLEE: FUN_006eb690 @ 0x6eb690 | (global)
 * CALLEE: FUN_00601110 @ 0x601110 | (global)
 * CALLEE: FUN_00516b00 @ 0x516b00 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_00404330 @ 0x404330 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_004c7170 @ 0x4c7170 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_01567650 @ 0x4154a0 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00516b20(int param_1,int param_2,float *param_3,float *param_4)

{
  short sVar1;
  float fVar2;
  float *pfVar3;
  char cVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float10 fVar10;
  float fVar11;
  undefined1 auStack_c [12];
  
  pfVar9 = param_4;
  pfVar3 = param_3;
  if ((_DAT_008ccd08 <
       SQRT((*param_3 - *param_4) * (*param_3 - *param_4) +
            (param_3[1] - param_4[1]) * (param_3[1] - param_4[1]) +
            (param_3[2] - param_4[2]) * (param_3[2] - param_4[2]))) &&
     (param_3 = (float *)(_DAT_008ccd04 * _DAT_008ccb84),
     *(float *)(DAT_00c1703c + 0x80) < (float)param_3)) {
    FUN_007ee1d0(DAT_00c1703c,param_3);
  }
  if (param_1 == 0) {
    if (param_2 != 0) {
      if ((*(byte *)(param_2 + 0x46c) & 1) == 0) {
        cVar4 = FUN_006011b0();
        iVar5 = FUN_00601070();
        if (iVar5 == 0) {
          if (((cVar4 == '\0') && (iVar5 = FUN_00601110(), iVar5 == 0)) ||
             (fVar10 = (float10)FUN_00516b00(), fVar10 <= (float10)_DAT_008cccfc))
          goto LAB_005170f5;
          FUN_0040fe60(auStack_c,pfVar3,pfVar9,_DAT_008ccce0 * _DAT_008ccb84);
          fVar10 = (float10)FUN_004082c0();
          fVar10 = (float10)FUN_00404330((float)(fVar10 * (float10)_DAT_008cccdc));
          param_3 = (float *)(float)fVar10;
          fVar11 = (float)param_3;
          if (fVar10 <= (float10)*(float *)(DAT_00c1703c + 0x80)) goto LAB_005170f5;
        }
        else {
          sVar1 = *(short *)(iVar5 + 10);
          param_3 = (float *)0x0;
          cVar4 = FUN_006eb690(*pfVar3,pfVar3[1],pfVar3[2],&param_3,0,0);
          if (((cVar4 == '\0') ||
              (fVar11 = DAT_008ccce8, _DAT_008cccec <= ABS((float)param_3 - pfVar3[2]))) &&
             ((sVar1 != 4 || (fVar11 = DAT_008ccce4, DAT_00b6f0f0 != 1)))) goto LAB_005170f5;
        }
      }
      else {
        iVar5 = (&DAT_00a9b0c8)[*(short *)(param_2 + 0x22)];
        param_3 = (float *)0x497423f0;
        fsin(((float10)90.0 -
             (float10)*(float *)(&DAT_00b6f250 + (uint)DAT_00b6f081 * 0x238) * (float10)0.5) *
             (float10)0.017453292);
        FUN_004c7170(*(undefined4 *)(param_2 + 0x18));
        uVar6 = (uint)*(byte *)(in_ECX + 0x59);
        iVar7 = uVar6 * 0x238;
        iVar5 = *(int *)(*(int *)(*(int *)(iVar5 + 0x34) + 0x2c) + 8);
        pfVar9 = (float *)(iVar5 + 4);
        pfVar8 = (float *)(iVar5 + 0x18);
        iVar5 = 2;
        param_4 = (float *)(*(float *)(&DAT_00b6f338 + iVar7) * (float)(&DAT_00b6f32c)[uVar6 * 0x8e]
                           + (float)(&DAT_00b6f330)[uVar6 * 0x8e] *
                             *(float *)(&DAT_00b6f33c + iVar7) +
                             (float)(&DAT_00b6f334)[uVar6 * 0x8e] *
                             *(float *)(&DAT_00b6f340 + iVar7));
        fVar11 = (float)param_3;
        do {
          fVar2 = ((*pfVar9 * (float)(&DAT_00b6f330)[uVar6 * 0x8e] +
                   pfVar9[1] * (float)(&DAT_00b6f334)[uVar6 * 0x8e] +
                   pfVar9[-1] * (float)(&DAT_00b6f32c)[uVar6 * 0x8e]) - (float)param_4) - pfVar9[2];
          if (*(char *)((int)pfVar9 + 0xd) == '\t') {
            fVar2 = fVar2 - _DAT_008cccd8 * pfVar9[2];
          }
          if (fVar2 < fVar11) {
            fVar11 = fVar2;
          }
          fVar2 = (((float)(&DAT_00b6f330)[uVar6 * 0x8e] * *pfVar8 +
                   pfVar9[4] * (float)(&DAT_00b6f32c)[uVar6 * 0x8e] +
                   pfVar8[1] * (float)(&DAT_00b6f334)[uVar6 * 0x8e]) - (float)param_4) - pfVar8[2];
          if (*(char *)((int)pfVar8 + 0xd) == '\t') {
            fVar2 = fVar2 - _DAT_008cccd8 * pfVar8[2];
          }
          if (fVar2 < fVar11) {
            fVar11 = fVar2;
          }
          fVar2 = ((pfVar8[5] * (float)(&DAT_00b6f330)[uVar6 * 0x8e] +
                   pfVar9[9] * (float)(&DAT_00b6f32c)[uVar6 * 0x8e] +
                   pfVar8[6] * (float)(&DAT_00b6f334)[uVar6 * 0x8e]) - (float)param_4) - pfVar8[7];
          if (*(char *)((int)pfVar8 + 0x21) == '\t') {
            fVar2 = fVar2 - _DAT_008cccd8 * pfVar8[7];
          }
          if (fVar2 < fVar11) {
            fVar11 = fVar2;
          }
          fVar2 = ((pfVar8[10] * (float)(&DAT_00b6f330)[uVar6 * 0x8e] +
                   pfVar9[0xe] * (float)(&DAT_00b6f32c)[uVar6 * 0x8e] +
                   pfVar8[0xb] * (float)(&DAT_00b6f334)[uVar6 * 0x8e]) - (float)param_4) -
                  pfVar8[0xc];
          if (*(char *)((int)pfVar8 + 0x35) == '\t') {
            fVar2 = fVar2 - _DAT_008cccd8 * pfVar8[0xc];
          }
          if (fVar2 < fVar11) {
            fVar11 = fVar2;
          }
          fVar2 = ((pfVar8[0xf] * (float)(&DAT_00b6f330)[uVar6 * 0x8e] +
                   pfVar9[0x13] * (float)(&DAT_00b6f32c)[uVar6 * 0x8e] +
                   pfVar8[0x10] * (float)(&DAT_00b6f334)[uVar6 * 0x8e]) - (float)param_4) -
                  pfVar8[0x11];
          if (*(char *)((int)pfVar8 + 0x49) == '\t') {
            fVar2 = fVar2 - _DAT_008cccd8 * pfVar8[0x11];
          }
          if (fVar2 < fVar11) {
            fVar11 = fVar2;
          }
          param_3 = (float *)(((pfVar8[0x14] * (float)(&DAT_00b6f330)[uVar6 * 0x8e] +
                               pfVar9[0x18] * (float)(&DAT_00b6f32c)[uVar6 * 0x8e] +
                               pfVar8[0x15] * (float)(&DAT_00b6f334)[uVar6 * 0x8e]) - (float)param_4
                              ) - pfVar8[0x16]);
          if (*(char *)((int)pfVar8 + 0x5d) == '\t') {
            param_3 = (float *)((float)param_3 - _DAT_008cccd8 * pfVar8[0x16]);
          }
          if ((float)param_3 < fVar11) {
            fVar11 = (float)param_3;
          }
          pfVar9 = pfVar9 + 0x1e;
          pfVar8 = pfVar8 + 0x1e;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        param_3 = (float *)FUN_00821b40();
        fVar11 = (float)(int)param_3 * 0.01;
      }
      FUN_007ee1d0(DAT_00c1703c,fVar11);
    }
  }
  else {
    iVar5 = *(int *)(param_1 + 0x594);
    if ((iVar5 == 4) || (iVar5 == 3)) {
      if (_DAT_008ccb84 <= _DAT_008ccd00) {
        if (iVar5 == 3) {
          FUN_007ee1d0(DAT_00c1703c,DAT_008cccf0);
        }
      }
      else {
        fVar10 = (float10)FUN_00514b80(0);
        if ((float10)_DAT_008cccfc <
            (float10)*(float *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x318 + in_ECX) - fVar10) {
          param_3 = (float *)(_DAT_008cccf8 * _DAT_008ccb84);
          fVar11 = SQRT((*pfVar3 - *pfVar9) * (*pfVar3 - *pfVar9) +
                        (pfVar3[1] - pfVar9[1]) * (pfVar3[1] - pfVar9[1]) +
                        (pfVar3[2] - pfVar9[2]) * (pfVar3[2] - pfVar9[2])) * _DAT_008cccf4;
          if (fVar11 < (float)param_3) {
            param_3 = (float *)fVar11;
          }
          if (*(float *)(DAT_00c1703c + 0x80) < (float)param_3) {
            FUN_007ee1d0(DAT_00c1703c,param_3);
          }
        }
      }
    }
  }
LAB_005170f5:
  param_3 = (float *)0x497423f0;
  thunk_FUN_01567650(pfVar3,(uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x304 + in_ECX,&param_3);
  return;
}

