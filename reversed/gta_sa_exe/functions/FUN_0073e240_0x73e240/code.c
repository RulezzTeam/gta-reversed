/*
 * Decompiled function
 * Entry address: 0x73e240
 * Signature: undefined FUN_0073e240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01567170 @ 0x43d2f0 | (global)
 * CALLEE: FUN_0070ce30 @ 0x70ce30 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: thunk_FUN_0156ced0 @ 0x43d350 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 */

int FUN_0073e240(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6
                ,float *param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  char cVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fStack_1c;
  int iStack_18;
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  float fStack_c;
  float fStack_8;
  
  piVar5 = DAT_00b74490;
  fStack_1c = (float)DAT_00c17044 * 0.06666667;
  iVar11 = DAT_00b74490[2];
  iStack_18 = 0;
  fVar3 = (param_1 + 1.0) * (float)DAT_00c17044 * 0.5;
  fVar4 = (param_2 + 1.0) * (float)DAT_00c17048 * 0.5;
  if (iVar11 != 0) {
    iVar9 = iVar11 * 0x7c4;
    do {
      iVar10 = iVar11 + -1;
      iVar11 = iVar11 + -1;
      iVar9 = iVar9 + -0x7c4;
      if ((((-1 < *(char *)(iVar10 + piVar5[1])) && (iVar10 = *piVar5 + iVar9, iVar10 != 0)) &&
          (*(int *)(iVar10 + 0x530) != 0x37)) &&
         (((*(uint *)(iVar10 + 0x46c) & 0x100) == 0 &&
          (cVar6 = thunk_FUN_01567170(iVar10), cVar6 != '\0')))) {
        if (*(int *)(iVar10 + 0x14) == 0) {
          iVar7 = iVar10 + 4;
        }
        else {
          iVar7 = *(int *)(iVar10 + 0x14) + 0x30;
        }
        cVar6 = FUN_0070ce30(iVar7,&fStack_c,auStack_10,auStack_14,1,1);
        if ((cVar6 != '\0') &&
           (fVar1 = fStack_c - fVar3, fVar2 = fStack_8 - fVar4,
           fVar1 = SQRT(fVar1 * fVar1 + fVar2 * fVar2), fVar1 < fStack_1c)) {
          if (*(int *)(iVar10 + 0x14) == 0) {
            pfVar8 = (float *)(iVar10 + 4);
          }
          else {
            pfVar8 = (float *)(*(int *)(iVar10 + 0x14) + 0x30);
          }
          if (((*pfVar8 - param_4) * (*pfVar8 - param_4) +
               (pfVar8[1] - param_5) * (pfVar8[1] - param_5) +
               (pfVar8[2] - param_6) * (pfVar8[2] - param_6) < param_3 * param_3) &&
             (fStack_1c = fVar1, iStack_18 = iVar10, param_7 != (float *)0x0)) {
            *param_7 = fStack_c / ((float)DAT_00c17044 * 0.5) - 1.0;
            *param_8 = fStack_8 / ((float)DAT_00c17048 * 0.5) - 1.0;
          }
        }
      }
    } while (iVar11 != 0);
  }
  piVar5 = DAT_00b74494;
  iVar11 = DAT_00b74494[2];
  if (iVar11 != 0) {
    iVar9 = iVar11 * 0xa18;
    do {
      iVar10 = iVar11 + -1;
      iVar11 = iVar11 + -1;
      iVar9 = iVar9 + -0xa18;
      if ((((-1 < *(char *)(iVar10 + piVar5[1])) && (iVar10 = *piVar5 + iVar9, iVar10 != 0)) &&
          (iVar7 = FUN_0056e0d0(0xffffffff,0), iVar10 != iVar7)) &&
         (cVar6 = thunk_FUN_0156ced0(iVar10), cVar6 != '\0')) {
        if (*(int *)(iVar10 + 0x14) == 0) {
          iVar7 = iVar10 + 4;
        }
        else {
          iVar7 = *(int *)(iVar10 + 0x14) + 0x30;
        }
        cVar6 = FUN_0070ce30(iVar7,&fStack_c,auStack_10,auStack_14,1,1);
        if ((cVar6 != '\0') &&
           (fVar1 = fStack_c - fVar3, fVar2 = fStack_8 - fVar4,
           fVar1 = SQRT(fVar1 * fVar1 + fVar2 * fVar2), fVar1 < fStack_1c)) {
          if (*(int *)(iVar10 + 0x14) == 0) {
            pfVar8 = (float *)(iVar10 + 4);
          }
          else {
            pfVar8 = (float *)(*(int *)(iVar10 + 0x14) + 0x30);
          }
          if (((*pfVar8 - param_4) * (*pfVar8 - param_4) +
               (pfVar8[1] - param_5) * (pfVar8[1] - param_5) +
               (pfVar8[2] - param_6) * (pfVar8[2] - param_6) < param_3 * param_3) &&
             (fStack_1c = fVar1, iStack_18 = iVar10, param_7 != (float *)0x0)) {
            *param_7 = fStack_c / ((float)DAT_00c17044 * 0.5) - 1.0;
            *param_8 = fStack_8 / ((float)DAT_00c17048 * 0.5) - 1.0;
          }
        }
      }
    } while (iVar11 != 0);
  }
  return iStack_18;
}

