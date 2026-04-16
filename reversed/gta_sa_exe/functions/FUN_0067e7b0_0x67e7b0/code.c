/*
 * Decompiled function
 * Entry address: 0x67e7b0
 * Signature: undefined FUN_0067e7b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: FUN_005e6580 @ 0x5e6580 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006859a0 @ 0x6859a0 | (global)
 * CALLEE: FUN_005400d0 @ 0x5400d0 | (global)
 * CALLEE: FUN_0067b660 @ 0x67b660 | (global)
 * CALLEE: FUN_0053fd30 @ 0x53fd30 | (global)
 * CALLEE: FUN_0053fc90 @ 0x53fc90 | (global)
 * CALLEE: FUN_0050ae90 @ 0x50ae90 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_00420800 @ 0x420800 | (global)
 * CALLEE: FUN_00404330 @ 0x404330 | (global)
 * CALLEE: FUN_00540670 @ 0x540670 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * CALLEE: FUN_004075e5 @ 0x4075e5 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0067e7b0(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  short sVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int in_ECX;
  float10 fVar11;
  float10 fVar12;
  
  FUN_00609560();
  uVar1 = *(undefined4 *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1);
  uVar8 = FUN_005e6580();
  piVar9 = (int *)FUN_00743c60(uVar1,uVar8);
  if ((((*piVar9 == 1) && (((uint)piVar9[6] >> 1 & 1) != 0)) &&
      (piVar9 = *(int **)(*(int *)(param_1 + 0x47c) + 0x14), piVar9 != (int *)0x0)) &&
     (iVar10 = (**(code **)(*piVar9 + 0x10))(), iVar10 == 0)) {
    FUN_006859a0(param_1);
  }
  if ((((*(byte *)(param_1 + 0x46c) & 1) != 0) && (*(int *)(param_1 + 0x534) < 4)) &&
     (cVar6 = FUN_005400d0(), cVar6 != '\0')) {
    FUN_0067b660(param_1);
    return;
  }
  sVar7 = FUN_0053fd30();
  fVar4 = (float)(int)sVar7;
  sVar7 = FUN_0053fc90();
  fVar5 = (float)(int)sVar7;
  fVar2 = SQRT(fVar5 * fVar5 + fVar4 * fVar4) * 0.016666668;
  if ((DAT_00b6ec2e == '\0') || ((*(byte *)(param_1 + 0x46c) & 1) != 0)) {
    if (((*(int *)(param_1 + 0x71c) == 0) && ((*(byte *)(param_1 + 0x46c) & 1) == 0)) &&
       (cVar6 = FUN_00540670(), cVar6 == '\0')) {
      if (fVar5 * 0.0078125 != 0.0) {
        fVar5 = fVar5 * 0.0078125 * DAT_00b7cb5c * _DAT_008d2f50 + *(float *)(param_1 + 0x55c);
        *(float *)(param_1 + 0x55c) = fVar5;
        if (fVar5 <= 3.1415927) {
          if (fVar5 < -3.1415927) {
            *(float *)(param_1 + 0x55c) = fVar5 + 6.2831855;
          }
        }
        else {
          *(float *)(param_1 + 0x55c) = fVar5 - 6.2831855;
        }
      }
      fVar11 = (float10)FUN_00822130();
      *(float *)(in_ECX + 0x14) =
           (float)(fVar11 * (float10)*(float *)(in_ECX + 0x14) +
                  ((float10)1.0 - fVar11) * (float10)(fVar4 * 0.0078125) * (float10)_DAT_008d2f48);
    }
    else if (fVar2 <= 0.0) {
      *(undefined4 *)(*(int *)(param_1 + 0x480) + 0x14) = 0;
    }
    else {
      fVar11 = (float10)FUN_0053cbe0(0,0,-fVar5,fVar4);
      fVar11 = (float10)FUN_0053cb50((float)(fVar11 - (float10)DAT_00b6f178));
      *(float *)(param_1 + 0x55c) = (float)fVar11;
      *(float *)(in_ECX + 0x14) = _DAT_008d2f48 * fVar2 * -0.3515625;
    }
  }
  else {
    fVar2 = (float)(&DAT_00b6f32c)[(uint)DAT_00b6f081 * 0x8e];
    fVar3 = (float)(&DAT_00b6f330)[(uint)DAT_00b6f081 * 0x8e];
    iVar10 = FUN_0050ae90();
    fVar11 = (float10)fVar2;
    if (iVar10 == 3) {
      fVar12 = (float10)fVar3;
    }
    else {
      fVar11 = fVar11 * (float10)-1.0;
      fVar12 = (float10)fVar3 * (float10)-1.0;
    }
    fVar11 = (float10)fpatan(-fVar11,fVar12);
    *(float *)(param_1 + 0x55c) = (float)fVar11;
    fVar11 = (float10)FUN_00822130();
    *(float *)(in_ECX + 0x14) =
         (float)(fVar11 * (float10)*(float *)(in_ECX + 0x14) +
                ((float10)1.0 - fVar11) * (float10)(fVar4 * 0.0078125) * (float10)_DAT_008d2f48);
    if (0.0 <= fVar5 * 0.0078125) {
      if (fVar5 * 0.0078125 <= 0.0) {
        if (*(float *)(in_ECX + 0x10) <= 0.0) {
          if (*(float *)(in_ECX + 0x10) < 0.0) {
            fVar11 = (float10)FUN_00404330(0,DAT_00b7cb5c * 0.05 + *(float *)(in_ECX + 0x10));
            *(float *)(in_ECX + 0x10) = (float)fVar11;
          }
        }
        else {
          fVar11 = (float10)FUN_00420800(0,*(float *)(in_ECX + 0x10) - DAT_00b7cb5c * 0.05);
          *(float *)(in_ECX + 0x10) = (float)fVar11;
        }
      }
      else {
        fVar4 = DAT_00b7cb5c * 0.1 + *(float *)(in_ECX + 0x10);
        if (1.0 < fVar4) {
          fVar4 = 1.0;
        }
        *(float *)(in_ECX + 0x10) = fVar4;
      }
    }
    else {
      fVar4 = *(float *)(in_ECX + 0x10) - DAT_00b7cb5c * 0.1;
      if (fVar4 < -1.0) {
        fVar4 = -1.0;
      }
      *(float *)(in_ECX + 0x10) = fVar4;
    }
  }
  FUN_004075e5();
  return;
}

