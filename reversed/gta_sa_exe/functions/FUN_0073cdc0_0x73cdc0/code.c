/*
 * Decompiled function
 * Entry address: 0x73cdc0
 * Signature: undefined FUN_0073cdc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00564a20 @ 0x564a20 | (global)
 * CALLEE: FUN_005e0730 @ 0x5e0730 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_00411990 @ 0x411990 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: short[2] | short[2
 * TYPE: byte | byte
 * TYPE: char | char
 */

void FUN_0073cdc0(int param_1,float *param_2,float *param_3)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  short asStack_94 [2];
  float fStack_90;
  int iStack_8c;
  float fStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int aiStack_6c [16];
  undefined1 auStack_2c [44];
  
  FUN_00564a20(param_2,SQRT((*param_3 - *param_2) * (*param_3 - *param_2) +
                            (param_3[1] - param_2[1]) * (param_3[1] - param_2[1]) +
                            (param_3[2] - param_2[2]) * (param_3[2] - param_2[2])),1,asStack_94,0xf,
               aiStack_6c,0,1,1,0,0);
  fStack_88 = 10000.0;
  iStack_8c = 0;
  if (0 < asStack_94[0]) {
    do {
      piVar1 = aiStack_6c + (short)iStack_8c;
      if ((((param_1 != aiStack_6c[(short)iStack_8c]) &&
           (cVar3 = FUN_005e0730(aiStack_6c[(short)iStack_8c],0x3ec90fdb), cVar3 != '\0')) &&
          (bVar4 = *(byte *)(*piVar1 + 0x36) >> 3, bVar4 != 6)) && ((bVar4 != 7 && (bVar4 != 5)))) {
        if (*(int *)(param_1 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
        }
        iVar5 = *piVar1;
        iStack_80 = *(int *)(param_1 + 0x14);
        if (*(int *)(iVar5 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(iVar5 + 0x14));
        }
        iStack_70 = *(int *)(iVar5 + 0x14);
        if (*(int *)(param_1 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
        }
        iVar5 = *piVar1;
        fStack_90 = *(float *)(param_1 + 0x14);
        if (*(int *)(iVar5 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(iVar5 + 0x14));
        }
        iStack_78 = *(int *)(iVar5 + 0x14);
        if (*(int *)(param_1 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
        }
        iStack_74 = *(int *)(param_1 + 0x14);
        iVar5 = *piVar1;
        if (*(int *)(iVar5 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(iVar5 + 0x14));
        }
        iStack_7c = *(int *)(iVar5 + 0x14);
        if (*(int *)(param_1 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
        }
        iVar5 = *piVar1;
        iVar6 = *(int *)(param_1 + 0x14);
        if (*(int *)(iVar5 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(iVar5 + 0x14));
        }
        fStack_90 = SQRT((*(float *)(iStack_74 + 0x34) - *(float *)(iStack_7c + 0x34)) *
                         (*(float *)(iVar6 + 0x34) - *(float *)(*(int *)(iVar5 + 0x14) + 0x34)) +
                         (*(float *)(iStack_80 + 0x30) - *(float *)(iStack_70 + 0x30)) *
                         (*(float *)((int)fStack_90 + 0x30) - *(float *)(iStack_78 + 0x30)));
        if (*(int *)(param_1 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
        }
        iVar5 = *piVar1;
        iVar6 = *(int *)(param_1 + 0x14);
        if (*(int *)(iVar5 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(iVar5 + 0x14));
        }
        if (0.0 <= *(float *)(iVar6 + 0x38) - *(float *)(*(int *)(iVar5 + 0x14) + 0x38)) {
          iVar5 = FUN_00411990();
          iVar6 = FUN_00411990();
          fVar2 = *(float *)(iVar5 + 0x38) - *(float *)(iVar6 + 0x38);
        }
        else {
          iVar5 = FUN_00411990();
          iVar6 = FUN_00411990();
          fVar2 = -(*(float *)(iVar5 + 0x38) - *(float *)(iVar6 + 0x38));
        }
        if ((fVar2 * 1.5 < fStack_90) &&
           (fVar2 = SQRT(fStack_90 * fStack_90 + fVar2 * fVar2), fVar2 < fStack_88)) {
          iStack_84 = iStack_8c;
          fStack_88 = fVar2;
        }
      }
      iStack_8c = iStack_8c + 1;
    } while ((short)iStack_8c < asStack_94[0]);
    if (fStack_88 < 9000.0) {
      iVar6 = (int)(short)iStack_84;
      iVar5 = *(int *)(aiStack_6c[iVar6] + 0x14);
      if (iVar5 == 0) {
        iVar5 = aiStack_6c[iVar6] + 4;
      }
      else {
        iVar5 = iVar5 + 0x30;
      }
      cVar3 = FUN_0056ba00(param_2,iVar5,auStack_2c,&iStack_84,1,0,0,0,0,0,0,1);
      if (cVar3 == '\0') {
        iVar5 = aiStack_6c[iVar6];
        pfVar9 = (float *)(*(int *)(iVar5 + 0x14) + 0x30);
        if (*(int *)(iVar5 + 0x14) == 0) {
          pfVar9 = (float *)(iVar5 + 4);
        }
        pfVar10 = (float *)(*(int *)(iVar5 + 0x14) + 0x30);
        if (*(int *)(iVar5 + 0x14) == 0) {
          pfVar10 = (float *)(iVar5 + 4);
        }
        iVar6 = *(int *)(iVar5 + 0x14) + 0x30;
        if (*(int *)(iVar5 + 0x14) == 0) {
          iVar6 = iVar5 + 4;
        }
        if (*(int *)(iVar5 + 0x14) == 0) {
          iVar7 = iVar5 + 4;
        }
        else {
          iVar7 = *(int *)(iVar5 + 0x14) + 0x30;
        }
        if (*(int *)(iVar5 + 0x14) == 0) {
          iVar8 = iVar5 + 4;
        }
        else {
          iVar8 = *(int *)(iVar5 + 0x14) + 0x30;
        }
        fVar2 = *(float *)(iVar8 + 8) + 0.3;
        if (((*(byte *)(iVar5 + 0x36) & 7) == 3) && ((*(uint *)(iVar5 + 0x46c) & 0x4000000) != 0)) {
          fVar2 = fVar2 - 0.8;
        }
        param_3[2] = (fVar2 - param_2[2]) *
                     (SQRT((*param_3 - *param_2) * (*param_3 - *param_2) +
                           (param_3[1] - param_2[1]) * (param_3[1] - param_2[1])) /
                     SQRT((*pfVar9 - *param_2) * (*pfVar10 - *param_2) +
                          (*(float *)(iVar6 + 4) - param_2[1]) *
                          (*(float *)(iVar7 + 4) - param_2[1]))) + param_2[2];
      }
    }
  }
  return;
}

