/*
 * Decompiled function
 * Entry address: 0x688a90
 * Signature: undefined FUN_00688a90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: FUN_0053fd30 @ 0x53fd30 | (global)
 * CALLEE: FUN_0053fc90 @ 0x53fc90 | (global)
 * CALLEE: FUN_00540770 @ 0x540770 | (global)
 * CALLEE: FUN_00540250 @ 0x540250 | (global)
 * CALLEE: FUN_0050ae90 @ 0x50ae90 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_00420800 @ 0x420800 | (global)
 * CALLEE: FUN_00404330 @ 0x404330 | (global)
 * CALLEE: FUN_00821e70 @ 0x821e70 | (global)
 * CALLEE: FUN_0060a610 @ 0x60a610 | (global)
 * CALLEE: thunk_FUN_0156ff70 @ 0x442020 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: thunk_FUN_0040593e @ 0x441e10 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_006eb690 @ 0x6eb690 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_0060a550 @ 0x60a550 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: float10 | float10
 */

void FUN_00688a90(float param_1)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  char cVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  int in_ECX;
  float10 fVar10;
  float10 fVar11;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  iVar5 = (int)param_1;
  if ((*(char *)(in_ECX + 8) == '\0') || (*(char *)(in_ECX + 9) == '\0')) {
    *(undefined4 *)(*(int *)((int)param_1 + 0x480) + 0x14) = 0;
    return;
  }
  FUN_00609560();
  sVar7 = FUN_0053fd30();
  param_1 = (float)(int)sVar7;
  fStack_1c = (float)(int)param_1;
  sVar7 = FUN_0053fc90();
  fStack_18 = (float)(int)sVar7 * 0.0078125;
  fStack_14 = fStack_1c * 0.0078125;
  param_1 = SQRT(fStack_18 * fStack_18 + fStack_14 * fStack_14);
  if (*(short *)(in_ECX + 10) < 2) {
    cVar6 = FUN_00540770();
    if (cVar6 == '\0') {
      cVar6 = FUN_00540250(iVar5);
      if (cVar6 != '\0') {
        *(undefined2 *)(in_ECX + 10) = 3;
        *(undefined4 *)(*(int *)(iVar5 + 0x480) + 0x14) = 0;
      }
    }
    else {
      *(undefined2 *)(in_ECX + 10) = 5;
    }
  }
  switch(*(undefined2 *)(in_ECX + 10)) {
  case 0:
  case 1:
  case 2:
    bVar4 = false;
    cVar6 = thunk_FUN_0156ff70(iVar5);
    if (cVar6 == '\0') {
      fVar11 = (float10)fStack_18;
    }
    else {
      bVar4 = true;
      fVar11 = (float10)fStack_18;
      if (0.0 < param_1) {
        fVar11 = (float10)FUN_0053cbe0(0,0,(float)-fVar11,fStack_14);
        fStack_1c = (float)(fVar11 - (float10)DAT_00b6f178);
        fVar10 = (float10)FUN_0053cb50(fStack_1c);
        fVar11 = (float10)fsin(fVar10);
        uStack_4 = 0;
        fStack_c = (float)-fVar11;
        fVar11 = (float10)fcos(fVar10);
        fStack_8 = (float)fVar11;
        if (fVar10 <= (float10)*(float *)(iVar5 + 0x558) + (float10)3.1415927) {
          if (fVar10 < (float10)*(float *)(iVar5 + 0x558) - (float10)3.1415927) {
            fVar10 = fVar10 + (float10)6.2831855;
          }
        }
        else {
          fVar10 = fVar10 - (float10)6.2831855;
        }
        fVar10 = fVar10 - (float10)*(float *)(iVar5 + 0x558);
        if (fVar10 <= (float10)1.0) {
          if (fVar10 < (float10)-1.0) {
            fVar10 = (float10)-1.0;
          }
        }
        else {
          fVar10 = (float10)1.0;
        }
        fVar11 = (float10)DAT_00b7cb5c * (float10)0.08 * fVar10 + (float10)*(float *)(iVar5 + 0x558)
        ;
        *(float *)(iVar5 + 0x55c) = (float)fVar11;
        if (fVar11 <= (float10)3.1415927) {
          if (fVar11 < (float10)-3.1415927) {
            *(float *)(iVar5 + 0x55c) = (float)(fVar11 + (float10)6.2831855);
          }
        }
        else {
          *(float *)(iVar5 + 0x55c) = (float)(fVar11 - (float10)6.2831855);
        }
        cVar6 = thunk_FUN_0040593e(iVar5,fStack_c,fStack_8,0,0);
        if (cVar6 == '\0') {
          fVar11 = (float10)0.0;
          param_1 = 0.0;
          fStack_14 = 0.0;
        }
        else {
          pfVar2 = *(float **)(iVar5 + 0x14);
          fVar11 = ((float10)pfVar2[2] * (float10)0.0 +
                   (float10)fStack_c * (float10)*pfVar2 + (float10)fStack_8 * (float10)pfVar2[1]) *
                   (float10)param_1;
          fStack_14 = -((fStack_c * pfVar2[4] + pfVar2[6] * 0.0 + fStack_8 * pfVar2[5]) * param_1);
        }
      }
    }
    if (DAT_00b6ec2e == '\0') {
      if (param_1 <= 0.0) {
        iVar9 = *(int *)(iVar5 + 0x480);
        if (0.0 < *(float *)(iVar9 + 0x14)) {
          fVar1 = *(float *)(iVar9 + 0x14) - DAT_00b7cb5c * 0.05;
          if (fVar1 < 0.0) {
            fVar1 = 0.0;
          }
          goto LAB_0068934d;
        }
      }
      else {
        if (!bVar4) {
          fVar10 = (float10)DAT_00b7cb5c * (float10)-0.03 * fVar11 +
                   (float10)*(float *)(iVar5 + 0x55c);
          *(float *)(iVar5 + 0x55c) = (float)fVar10;
          if (fVar10 <= (float10)3.1415927) {
            if (fVar10 < (float10)-3.1415927) {
              *(float *)(iVar5 + 0x55c) = (float)(fVar10 + (float10)6.2831855);
            }
          }
          else {
            *(float *)(iVar5 + 0x55c) = (float)(fVar10 - (float10)6.2831855);
          }
          if (*(short *)(in_ECX + 10) == 0) {
            param_1 = -fStack_14;
          }
          else if (0.0 < fStack_14) {
            param_1 = param_1 - fStack_14;
          }
          if (param_1 < 0.0) {
            param_1 = 0.0;
          }
        }
        iVar9 = *(int *)(iVar5 + 0x480);
        if (param_1 - *(float *)(iVar9 + 0x14) <= DAT_00b7cb5c * 0.07) {
          *(float *)(iVar9 + 0x14) = param_1;
        }
        else {
          fVar1 = DAT_00b7cb5c * 0.07 + *(float *)(iVar9 + 0x14);
LAB_0068934d:
          *(float *)(iVar9 + 0x14) = fVar1;
        }
      }
    }
    else {
      fVar11 = (float10)fpatan(-(float10)(float)(&DAT_00b6f32c)[(uint)DAT_00b6f081 * 0x8e],
                               (float10)(float)(&DAT_00b6f330)[(uint)DAT_00b6f081 * 0x8e]);
      *(float *)(iVar5 + 0x55c) = (float)fVar11;
      iVar9 = FUN_0050ae90();
      if (iVar9 != 3) {
        fVar1 = *(float *)(iVar5 + 0x55c) + 3.1415927;
        *(float *)(iVar5 + 0x55c) = fVar1;
        if (3.1415927 < fVar1) {
          *(float *)(iVar5 + 0x55c) = fVar1 - 6.2831855;
        }
      }
      iVar9 = *(int *)(iVar5 + 0x480);
      fVar1 = -fStack_14;
      param_1 = DAT_00b7cb5c * 0.07;
      if (param_1 < fVar1 - *(float *)(iVar9 + 0x14)) {
        fVar1 = param_1 + *(float *)(iVar9 + 0x14);
      }
      *(float *)(iVar9 + 0x14) = fVar1;
      fVar1 = -(*(float *)(iVar5 + 0x55c) - *(float *)(iVar5 + 0x558));
      if (fVar1 <= 3.1415927) {
        if (fVar1 < -3.1415927) {
          fVar1 = fVar1 + 6.2831855;
        }
      }
      else {
        fVar1 = fVar1 - 6.2831855;
      }
      fVar11 = (float10)FUN_00420800(0xbf800000,fVar1 * 10.0);
      fVar11 = (float10)FUN_00404330(0x3f800000,(float)fVar11);
    }
    sVar7 = *(short *)(in_ECX + 10);
    *(float *)(in_ECX + 0x30) =
         (float)((float10)DAT_00b7cb5c * (float10)0.08 * fVar11 + (float10)*(float *)(in_ECX + 0x30)
                );
    if (sVar7 == 2) {
      *(float *)(in_ECX + 0x28) =
           (float)((float10)DAT_00b7cb5c * (float10)0.04 * fVar11 +
                  (float10)*(float *)(in_ECX + 0x28));
    }
    else if (sVar7 == 1) {
      *(float *)(in_ECX + 0x2c) =
           (float)(ABS(fVar11) * (float10)DAT_00b7cb5c * (float10)0.04 +
                  (float10)*(float *)(in_ECX + 0x2c));
    }
    if (sVar7 == 2) {
      iVar3 = *(int *)(iVar5 + 0x14);
      param_1 = 0.0;
      fStack_1c = 0.0;
      iVar9 = iVar3 + 0x30;
      if (iVar3 == 0) {
        iVar9 = iVar5 + 4;
      }
      FUN_0040fe30(&fStack_c,iVar9,iVar3 + 0x10);
      iVar9 = iVar3 + 0x30;
      if (iVar3 == 0) {
        iVar9 = iVar5 + 4;
      }
      FUN_0040fe60(&fStack_18,iVar9,iVar3 + 0x10);
      cVar6 = FUN_006eb690(fStack_c,fStack_8,uStack_4,&param_1,1,0);
      if ((cVar6 != '\0') &&
         (cVar6 = FUN_006eb690(fStack_18,fStack_14,uStack_10,&fStack_1c,1,0), cVar6 != '\0')) {
        fVar11 = (float10)fpatan((float10)param_1 - (float10)fStack_1c,(float10)2.0);
        *(float *)(in_ECX + 0x24) = (float)(fVar11 * (float10)1.0);
      }
    }
    fVar11 = (float10)FUN_0060a610(2);
    if (fVar11 < (float10)1.0) {
      if (*(float *)(*(int *)(iVar5 + 0x480) + 0x14) <= 0.5) {
        *(undefined2 *)(in_ECX + 10) = 0;
      }
      else {
        *(undefined2 *)(in_ECX + 10) = 1;
      }
    }
    else {
      *(undefined2 *)(in_ECX + 10) = 2;
    }
    break;
  case 3:
    if (0.0 < *(float *)(in_ECX + 0x34)) {
      *(undefined4 *)(in_ECX + 0x34) = 0;
    }
    break;
  case 4:
    if (DAT_00b6ec2e == '\0') {
      if (0.0 < param_1) {
        fStack_18 = (float)((float10)fStack_18 * ((float10)1.0 / (float10)param_1));
        fVar11 = ((float10)1.0 / (float10)param_1) * (float10)fStack_14;
        fVar1 = DAT_00b7cb5c * -0.03 * fStack_18 + *(float *)(iVar5 + 0x55c);
        *(float *)(iVar5 + 0x55c) = fVar1;
        if (fVar1 <= 3.1415927) {
          if (fVar1 < -3.1415927) {
            *(float *)(iVar5 + 0x55c) = fVar1 + 6.2831855;
          }
        }
        else {
          *(float *)(iVar5 + 0x55c) = fVar1 - 6.2831855;
        }
        *(float *)(in_ECX + 0x28) = DAT_00b7cb5c * 0.04 * fStack_18 + *(float *)(in_ECX + 0x28);
        *(float *)(in_ECX + 0x30) = DAT_00b7cb5c * 0.08 * fStack_18 + *(float *)(in_ECX + 0x30);
        if ((*(float *)(in_ECX + 0x34) == 0.0) || ((float10)0.0 < fVar11)) {
          *(float *)(in_ECX + 0x24) =
               (float)((float10)DAT_00b7cb5c * (float10)0.02 * fVar11 +
                      (float10)*(float *)(in_ECX + 0x24));
        }
        fVar10 = (float10)*(float *)(in_ECX + 0x28) / (float10)0.5;
        if (((float10)1.0 < fVar10) || ((float10)-1.0 <= fVar10)) {
          if ((float10)1.0 < fVar10) {
            fVar10 = (float10)1.0;
          }
        }
        else {
          fVar10 = (float10)-1.0;
        }
        fVar11 = fVar10 * (float10)-0.08 * (float10)fStack_18 + fVar11;
        if ((float10)1.0 < fVar11) goto LAB_00688ec2;
        if (fVar11 < (float10)-1.0) {
          fVar11 = (float10)-1.0;
        }
        goto LAB_00688eca;
      }
    }
    else {
      uVar8 = (uint)DAT_00b6f081;
      fStack_c = (float)(&DAT_00b6f32c)[uVar8 * 0x8e];
      fStack_8 = (float)(&DAT_00b6f330)[uVar8 * 0x8e];
      uStack_4 = (&DAT_00b6f334)[uVar8 * 0x8e];
      iVar9 = FUN_0050ae90();
      fVar11 = (float10)fStack_c;
      if (iVar9 == 3) {
        fVar10 = (float10)fStack_8;
      }
      else {
        fVar11 = fVar11 * (float10)-1.0;
        uStack_4 = 0;
        fVar10 = (float10)fStack_8 * (float10)-1.0;
      }
      fVar11 = (float10)fpatan(-fVar11,fVar10);
      *(float *)(iVar5 + 0x55c) = (float)fVar11;
      fVar11 = -(fVar11 - (float10)*(float *)(iVar5 + 0x558));
      if (fVar11 <= (float10)3.1415927) {
        if (fVar11 < (float10)-3.1415927) {
          fVar11 = fVar11 + (float10)6.2831855;
        }
      }
      else {
        fVar11 = fVar11 - (float10)6.2831855;
      }
      fVar11 = (float10)FUN_00420800(0xbf800000,(float)(fVar11 * (float10)10.0));
      fVar11 = (float10)FUN_00404330(0x3f800000,(float)fVar11);
      fStack_18 = (float)fVar11;
      *(float *)(in_ECX + 0x28) = DAT_00b7cb5c * 0.04 * fStack_18 + *(float *)(in_ECX + 0x28);
      *(float *)(in_ECX + 0x30) = DAT_00b7cb5c * 0.08 * fStack_18 + *(float *)(in_ECX + 0x30);
      fVar11 = (float10)FUN_00821e70();
      fVar11 = (float10)FUN_00420800(0xbf800000,
                                     (float)((fVar11 - (float10)*(float *)(in_ECX + 0x24)) *
                                            (float10)10.0));
      fVar11 = (float10)FUN_00404330(0x3f800000,(float)fVar11);
      if ((*(float *)(in_ECX + 0x34) == 0.0) || ((float10)0.0 < fVar11)) {
        *(float *)(in_ECX + 0x24) =
             (float)((float10)DAT_00b7cb5c * (float10)0.02 * fVar11 +
                    (float10)*(float *)(in_ECX + 0x24));
      }
      fVar10 = (float10)*(float *)(in_ECX + 0x28) / (float10)0.5;
      if (((float10)1.0 < fVar10) || ((float10)-1.0 <= fVar10)) {
        if ((float10)1.0 < fVar10) {
          fVar10 = (float10)1.0;
        }
      }
      else {
        fVar10 = (float10)-1.0;
      }
      fVar11 = fVar10 * (float10)-0.08 * (float10)fStack_18 + fVar11;
      if ((float10)1.0 < fVar11) {
LAB_00688ec2:
        fVar11 = (float10)1.0;
      }
      else if (fVar11 < (float10)-1.0) {
        fVar11 = (float10)-1.0;
      }
LAB_00688eca:
      *(float *)(in_ECX + 0x2c) =
           (float)((float10)DAT_00b7cb5c * (float10)-0.08 * fVar11 +
                  (float10)*(float *)(in_ECX + 0x2c));
    }
    fVar1 = DAT_00b7cb5c * 0.001 + *(float *)(in_ECX + 0x24);
    *(float *)(in_ECX + 0x24) = fVar1;
    if ((1.3962635 < fVar1) || (-1.3962635 <= fVar1)) {
      if (1.3962635 < fVar1) {
        fVar1 = 1.3962635;
      }
    }
    else {
      fVar1 = -1.3962635;
    }
    *(float *)(in_ECX + 0x24) = fVar1;
    fVar1 = *(float *)(*(int *)(iVar5 + 0x480) + 0x18);
    if (fVar1 < 0.0 != (fVar1 == 0.0)) {
      *(undefined4 *)(*(int *)(iVar5 + 0x480) + 0x18) = 0x3dcccccd;
    }
    FUN_0060a610(3);
  }
  sVar7 = *(short *)(in_ECX + 10);
  param_1 = 0.95;
  if ((0.01 < *(float *)(in_ECX + 0x28)) || (*(float *)(in_ECX + 0x28) < -0.01)) {
    fVar11 = (float10)FUN_00822130();
    *(float *)(in_ECX + 0x28) = (float)(fVar11 * (float10)*(float *)(in_ECX + 0x28));
  }
  else {
    *(undefined4 *)(in_ECX + 0x28) = 0;
  }
  if ((sVar7 != 4) && (sVar7 != 2)) {
    if ((0.01 < *(float *)(in_ECX + 0x24)) || (*(float *)(in_ECX + 0x24) < -0.01)) {
      fVar11 = (float10)FUN_00822130();
      *(float *)(in_ECX + 0x24) = (float)(fVar11 * (float10)*(float *)(in_ECX + 0x24));
    }
    else {
      *(undefined4 *)(in_ECX + 0x24) = 0;
    }
  }
  if ((sVar7 == 3) || (sVar7 == 5)) {
    param_1 = 0.95;
  }
  else {
    param_1 = 0.92;
  }
  if ((((0.01 < *(float *)(in_ECX + 0x30)) || (*(float *)(in_ECX + 0x30) < -0.01)) ||
      (0.01 < *(float *)(in_ECX + 0x2c))) || (*(float *)(in_ECX + 0x2c) < -0.01)) {
    fVar11 = (float10)FUN_00822130();
    *(float *)(in_ECX + 0x30) = (float)(fVar11 * (float10)*(float *)(in_ECX + 0x30));
    *(float *)(in_ECX + 0x2c) = (float)(fVar11 * (float10)*(float *)(in_ECX + 0x2c));
  }
  else {
    *(undefined4 *)(in_ECX + 0x30) = 0;
    *(undefined4 *)(in_ECX + 0x2c) = 0;
  }
  if (sVar7 != 1) {
    if (sVar7 == 2) {
      return;
    }
    FUN_0060a550(0,0x3f800000);
    return;
  }
  FUN_0060a550(0,0x3f000000);
  return;
}

