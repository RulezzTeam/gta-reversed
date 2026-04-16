/*
 * Decompiled function
 * Entry address: 0x68a1d0
 * Signature: undefined FUN_0068a1d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_004abba0 @ 0x4abba0 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_006eb690 @ 0x6eb690 | (global)
 * CALLEE: FUN_00404330 @ 0x404330 | (global)
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float10 | float10
 */

void FUN_0068a1d0(float param_1)

{
  undefined4 *puVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  float *pfVar9;
  float10 fVar10;
  float10 fVar11;
  float fStack_2c;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  fVar5 = param_1;
  fStack_24 = 0.0;
  fStack_20 = 0.0;
  fStack_1c = 0.0;
  fStack_2c = -1.0;
  switch(*(undefined2 *)(in_ECX + 10)) {
  case 0:
  case 1:
  case 2:
    iVar8 = FUN_004d68b0(*(undefined4 *)((int)param_1 + 0x18),0x137);
    iVar7 = FUN_004d68b0(*(undefined4 *)((int)fVar5 + 0x18),0x138);
    if (iVar8 == 0) {
      fStack_2c = 0.0;
      fVar3 = 1.0;
    }
    else {
      fStack_2c = *(float *)(iVar8 + 0x18) * 0.4;
      fVar3 = 1.0 - *(float *)(iVar8 + 0x18);
    }
    if (iVar7 != 0) {
      fStack_2c = *(float *)(iVar7 + 0x18) * 0.2 + fStack_2c;
      fVar3 = fVar3 - *(float *)(iVar7 + 0x18);
    }
    if (fVar3 < 0.0) {
      fVar3 = 0.0;
    }
    pfVar2 = *(float **)((int)fVar5 + 0x14);
    fVar4 = *(float *)((int)fVar5 + 0x4d8);
    fStack_2c = fVar3 * 0.55 + fStack_2c;
    fVar3 = *(float *)((int)fVar5 + 0x4dc);
    fStack_24 = fVar3 * pfVar2[4] + fVar4 * *pfVar2;
    fStack_20 = fVar3 * pfVar2[5] + fVar4 * pfVar2[1];
    fVar10 = (float10)(fVar3 * pfVar2[6]) + (float10)(fVar4 * pfVar2[2]);
    goto LAB_0068a4d0;
  case 3:
    pfVar2 = *(float **)((int)param_1 + 0x14);
    fVar4 = *(float *)((int)param_1 + 0x4d8);
    puVar1 = (undefined4 *)((int)param_1 + 0x18);
    fVar3 = *(float *)((int)param_1 + 0x4dc);
    fStack_24 = fVar3 * pfVar2[4] + fVar4 * *pfVar2;
    fStack_20 = fVar3 * pfVar2[5] + fVar4 * pfVar2[1];
    fStack_1c = fVar3 * pfVar2[6] + fVar4 * pfVar2[2];
    param_1 = fVar4;
    iVar8 = FUN_004d68b0(*puVar1,0x139);
    if (iVar8 != 0) {
      fStack_1c = (*(float *)(iVar8 + 0x20) / *(float *)(*(int *)(iVar8 + 0x14) + 0x10)) * -0.1;
    }
    break;
  case 4:
    pfVar2 = *(float **)((int)param_1 + 0x14);
    fVar3 = *(float *)((int)param_1 + 0x4d8);
    fVar4 = *(float *)((int)param_1 + 0x4dc);
    fVar10 = (float10)fcos((float10)*(float *)(in_ECX + 0x24));
    fStack_24 = (float)(fVar10 * (float10)pfVar2[4] * (float10)fVar4 + (float10)(fVar3 * *pfVar2));
    fStack_20 = (float)(fVar10 * (float10)pfVar2[5]) * fVar4 + fVar3 * pfVar2[1];
    fVar11 = (float10)fsin((float10)*(float *)(in_ECX + 0x24));
    fVar10 = (float10)((float)(fVar10 * (float10)pfVar2[6]) * fVar4) + (float10)(fVar3 * pfVar2[2])
             + fVar11 * (float10)*(float *)((int)param_1 + 0x4dc) + (float10)0.01;
    param_1 = fVar4;
LAB_0068a4d0:
    fStack_1c = (float)fVar10;
    break;
  case 5:
    iVar8 = FUN_004d68b0(*(undefined4 *)((int)param_1 + 0x18),0x80);
    if ((iVar8 == 0) && (iVar8 = FUN_004d68b0(*(undefined4 *)((int)fVar5 + 0x18),0x13c), iVar8 == 0)
       ) {
      return;
    }
    if (*(float *)(*(int *)(iVar8 + 0x14) + 0x10) <= *(float *)(iVar8 + 0x20)) {
      return;
    }
    if ((*(float *)(iVar8 + 0x18) < 1.0) && (*(float *)(iVar8 + 0x1c) <= 0.0)) {
      return;
    }
    FUN_004abba0(0,0,DAT_00b7cb5c * *(float *)((int)fVar5 + 0x8c) * 0.3 * 0.008);
    return;
  }
  fVar10 = (float10)FUN_00822130();
  fVar11 = (float10)1.0 - fVar10;
  pfVar2 = (float *)((int)fVar5 + 0x44);
  *pfVar2 = (float)(fVar10 * (float10)*pfVar2 + (float10)(float)((float10)fStack_24 * fVar11));
  *(float *)((int)fVar5 + 0x48) =
       (float)(fVar10 * (float10)*(float *)((int)fVar5 + 0x48) +
              (float10)(float)((float10)fStack_20 * fVar11));
  *(float *)((int)fVar5 + 0x4c) =
       (float)((float10)(float)(fVar10 * (float10)*(float *)((int)fVar5 + 0x4c)) +
              fVar11 * (float10)fStack_1c);
  iVar8 = *(int *)((int)fVar5 + 0x14);
  pfVar9 = (float *)(iVar8 + 0x30);
  if (iVar8 == 0) {
    pfVar9 = (float *)((int)fVar5 + 4);
  }
  param_1 = 0.0;
  if (iVar8 == 0) {
    iVar8 = (int)fVar5 + 4;
  }
  else {
    iVar8 = iVar8 + 0x30;
  }
  cVar6 = FUN_006eb690(DAT_00b7cb5c * *pfVar2 + *pfVar9,
                       DAT_00b7cb5c * *(float *)((int)fVar5 + 0x48) + pfVar9[1],
                       *(undefined4 *)(iVar8 + 8),&param_1,1,0);
  if (cVar6 == '\0') goto LAB_0068a873;
  if ((*(short *)(in_ECX + 10) == 4) && (0.0 <= *(float *)(in_ECX + 0x34))) {
    iVar7 = *(int *)((int)fVar5 + 0x14);
    iVar8 = iVar7 + 0x30;
    if (iVar7 == 0) {
      iVar8 = (int)fVar5 + 4;
    }
    if ((*(float *)(iVar8 + 8) + 0.65 <= param_1) || (*(float *)(in_ECX + 0x24) <= 0.7853982)) {
      iVar8 = iVar7 + 0x30;
      if (0.0 <= *(float *)(in_ECX + 0x24)) {
        if (iVar7 == 0) {
          iVar8 = (int)fVar5 + 4;
        }
        if (*(float *)(iVar8 + 8) + 0.65 <= param_1) {
          if (*(float *)(in_ECX + 0x34) <= 0.001) goto LAB_0068a608;
          *(float *)(in_ECX + 0x34) = *(float *)(in_ECX + 0x34) * 0.95;
        }
        else {
          if (0.025 < *(float *)(in_ECX + 0x34)) {
            *(float *)(in_ECX + 0x34) = *(float *)(in_ECX + 0x34) * 0.95;
          }
          if (*(float *)(in_ECX + 0x34) < 0.025) {
            fVar10 = (float10)FUN_00404330(0x3ccccccd,
                                           DAT_00b7cb5c * 0.002 + *(float *)(in_ECX + 0x34));
            *(float *)(in_ECX + 0x34) = (float)fVar10;
          }
          fVar3 = DAT_00b7cb5c * *(float *)(in_ECX + 0x34) + *(float *)(in_ECX + 0x24);
          *(float *)(in_ECX + 0x24) = fVar3;
          fStack_2c = fVar3 * 1.2732395 * 0.35000002 * 0.75 + 0.2;
        }
      }
      else {
        if (iVar7 == 0) {
          iVar8 = (int)fVar5 + 4;
        }
        fVar10 = (float10)fsin((float10)*(float *)(in_ECX + 0x24));
        if (((float10)*(float *)(iVar8 + 8) - fVar10) + (float10)0.65 <= (float10)param_1) {
          if (*(float *)(in_ECX + 0x34) <= 0.001) {
            *(undefined4 *)(in_ECX + 0x34) = 0;
            goto LAB_0068a6e1;
          }
          *(float *)(in_ECX + 0x34) = *(float *)(in_ECX + 0x34) * 0.95;
          *(float *)(in_ECX + 0x24) =
               DAT_00b7cb5c * *(float *)(in_ECX + 0x34) + *(float *)(in_ECX + 0x24);
        }
        else {
          fVar3 = DAT_00b7cb5c * 0.002 + *(float *)(in_ECX + 0x34);
          *(float *)(in_ECX + 0x34) = fVar3;
          if (fVar3 <= 0.05) {
LAB_0068a6e1:
            *(float *)(in_ECX + 0x24) =
                 DAT_00b7cb5c * *(float *)(in_ECX + 0x34) + *(float *)(in_ECX + 0x24);
          }
          else {
            *(undefined4 *)(in_ECX + 0x34) = 0x3d4ccccd;
            *(float *)(in_ECX + 0x24) =
                 DAT_00b7cb5c * *(float *)(in_ECX + 0x34) + *(float *)(in_ECX + 0x24);
          }
        }
      }
    }
    else {
      *(undefined2 *)(in_ECX + 10) = 0;
LAB_0068a608:
      *(undefined4 *)(in_ECX + 0x34) = 0;
    }
  }
  if (0.0 < fStack_2c) {
    if (*(int *)((int)fVar5 + 0x14) == 0) {
      iVar8 = (int)fVar5 + 4;
    }
    else {
      iVar8 = *(int *)((int)fVar5 + 0x14) + 0x30;
    }
    fVar3 = (param_1 - (fStack_2c + *(float *)(iVar8 + 8))) / DAT_00b7cb5c;
    fVar4 = DAT_00b7cb5c * 0.1;
    if (fVar4 < fVar3) {
      fVar3 = fVar4;
    }
    if (fVar3 < -fVar4) {
      fVar3 = -fVar4;
    }
    fVar3 = fVar3 - *(float *)((int)fVar5 + 0x4c);
    fVar4 = DAT_00b7cb5c * 0.02;
    if (fVar4 < fVar3) {
      fVar3 = fVar4;
    }
    if (fVar3 < -fVar4) {
      fVar3 = -fVar4;
    }
    *(float *)((int)fVar5 + 0x4c) = fVar3 + *(float *)((int)fVar5 + 0x4c);
  }
LAB_0068a873:
  iVar7 = *(int *)((int)fVar5 + 0x14);
  iVar8 = iVar7 + 0x30;
  if (iVar7 == 0) {
    iVar8 = (int)fVar5 + 4;
  }
  if (*(float *)(iVar8 + 8) < -69.0) {
    iVar8 = iVar7 + 0x30;
    if (iVar7 == 0) {
      iVar8 = (int)fVar5 + 4;
    }
    *(undefined4 *)(iVar8 + 8) = 0xc28a0000;
    fVar3 = *(float *)((int)fVar5 + 0x4c);
    if (fVar3 < 0.0) {
      fVar3 = 0.0;
    }
    *(float *)((int)fVar5 + 0x4c) = fVar3;
  }
  return;
}

