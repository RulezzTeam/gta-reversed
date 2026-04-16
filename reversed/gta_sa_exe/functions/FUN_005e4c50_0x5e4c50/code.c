/*
 * Decompiled function
 * Entry address: 0x5e4c50
 * Signature: undefined FUN_005e4c50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * CALLEE: FUN_00600f70 @ 0x600f70 | (global)
 * CALLEE: FUN_00600f30 @ 0x600f30 | (global)
 * CALLEE: FUN_0055e7b0 @ 0x55e7b0 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_00821e70 @ 0x821e70 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_005e4c50(void)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float *pfVar4;
  float fVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  int in_ECX;
  float10 fVar9;
  float fStack_10;
  
  if (((((*(uint *)(in_ECX + 0x46c) & 0x600) == 0) &&
       (iVar8 = *(int *)(in_ECX + 0x530), iVar8 != 0x36)) && (iVar8 != 0x37)) && (iVar8 != 0x3f)) {
    uVar3 = *(undefined4 *)(in_ECX + 0x55c);
    fVar2 = *(float *)(in_ECX + 0x560) * 0.017453292 * DAT_00b7cb5c;
    fVar9 = (float10)FUN_0053cb50(*(undefined4 *)(in_ECX + 0x558));
    *(float *)(in_ECX + 0x558) = (float)fVar9;
    fVar9 = (float10)FUN_0053cb50(uVar3);
    if (fVar9 <= (float10)*(float *)(in_ECX + 0x558) + (float10)3.1415927) {
      if (fVar9 < (float10)*(float *)(in_ECX + 0x558) - (float10)3.1415927) {
        fVar9 = fVar9 + (float10)6.2831855;
      }
    }
    else {
      fVar9 = fVar9 - (float10)6.2831855;
    }
    iVar8 = *(int *)(in_ECX + 0x598);
    fVar1 = (float)(fVar9 - (float10)*(float *)(in_ECX + 0x558));
    if ((iVar8 == 0) || (iVar8 == 1)) {
      *(undefined4 *)(in_ECX + 0x564) = 0x3f800000;
    }
    else if ((fVar1 < 0.0) || (0.0 <= *(float *)(in_ECX + 0x564))) {
      if ((fVar1 < 0.0) && (0.0 < *(float *)(in_ECX + 0x564))) {
        *(undefined4 *)(in_ECX + 0x564) = 0xbdcccccd;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x564) = 0x3dcccccd;
    }
    bVar6 = false;
    fVar5 = ABS(*(float *)(in_ECX + 0x564)) * fVar2;
    if (fVar1 <= fVar5) {
      if (fVar5 * -1.0 <= fVar1) {
        if (((iVar8 == 0) || (iVar8 == 1)) || (ABS(fVar1) <= fVar2 * 0.1)) {
          *(float *)(in_ECX + 0x558) = fVar1 + *(float *)(in_ECX + 0x558);
          fVar2 = ABS(fVar1) / fVar2;
          if (fVar2 < 0.1) {
            fVar2 = 0.1;
          }
        }
        else {
          *(float *)(in_ECX + 0x558) = fVar1 * 0.5 + *(float *)(in_ECX + 0x558);
          fVar2 = *(float *)(in_ECX + 0x564) * 0.5;
        }
        *(float *)(in_ECX + 0x564) = fVar2;
      }
      else {
        *(float *)(in_ECX + 0x558) = *(float *)(in_ECX + 0x558) - fVar5;
        fVar2 = *(float *)(in_ECX + 0x564) - DAT_00b7cb5c * 0.1;
        *(float *)(in_ECX + 0x564) = fVar2;
        if (fVar2 < -1.0) {
          *(undefined4 *)(in_ECX + 0x564) = 0xbf800000;
        }
        bVar6 = true;
      }
    }
    else {
      *(float *)(in_ECX + 0x558) = fVar5 + *(float *)(in_ECX + 0x558);
      fVar2 = DAT_00b7cb5c * 0.1 + *(float *)(in_ECX + 0x564);
      *(float *)(in_ECX + 0x564) = fVar2;
      if (1.0 < fVar2) {
        *(undefined4 *)(in_ECX + 0x564) = 0x3f800000;
      }
      bVar6 = true;
    }
    if (((((iVar8 == 0) || (iVar8 == 1)) ||
         ((*(int *)(in_ECX + 0x534) != 1 && (*(int *)(in_ECX + 0x534) != 0)))) ||
        ((!bVar6 || (iVar8 = FUN_00600f70(), iVar8 != 0)))) || (iVar8 = FUN_00600f30(), iVar8 != 0))
    {
      if ((*(int *)(in_ECX + 0x534) == 2) || (*(int *)(in_ECX + 0x534) == 3)) {
        *(undefined4 *)(in_ECX + 0x534) = 1;
      }
    }
    else if (fVar1 <= 0.0) {
      *(undefined4 *)(in_ECX + 0x534) = 3;
    }
    else {
      *(undefined4 *)(in_ECX + 0x534) = 2;
    }
    *(undefined4 *)(in_ECX + 0x524) = 0;
  }
  pfVar4 = *(float **)(in_ECX + 0x14);
  fVar2 = *(float *)(in_ECX + 0x578) * pfVar4[4] +
          *(float *)(in_ECX + 0x57c) * pfVar4[5] + *(float *)(in_ECX + 0x580) * pfVar4[6];
  fVar1 = *(float *)(in_ECX + 0x578) * *pfVar4 +
          *(float *)(in_ECX + 0x57c) * pfVar4[1] + *(float *)(in_ECX + 0x580) * pfVar4[2];
  if ((*(uint *)(in_ECX + 0x528) >> 3 & 1) == 0) {
    if (((*(int *)(in_ECX + 0x534) < 4) || (*(int *)(in_ECX + 0x598) == 0)) ||
       (*(int *)(in_ECX + 0x598) == 1)) goto LAB_005e51a5;
    if (0.02 < ABS(*(float *)(in_ECX + 0x520))) {
      fVar9 = (float10)FUN_00822130();
      *(float *)(in_ECX + 0x520) = (float)(fVar9 * (float10)*(float *)(in_ECX + 0x520));
    }
LAB_005e519f:
    *(undefined4 *)(in_ECX + 0x520) = 0;
  }
  else {
    fStack_10 = 0.0;
    if (*(int *)(in_ECX + 0x530) == 0x36) {
LAB_005e509d:
      fVar9 = (float10)FUN_00821e70();
      *(float *)(in_ECX + 0x520) = (float)fVar9;
    }
    else {
      if (((*(uint *)(in_ECX + 0x474) & 0x100000) == 0) &&
         (((*(int *)(in_ECX + 0x534) < 4 ||
           (cVar7 = FUN_0055e7b0(*(undefined1 *)(in_ECX + 0xba)), cVar7 != '\0')) ||
          ((*(uint *)(in_ECX + 0x478) & 0x4000) != 0)))) {
        if ((*(float *)(in_ECX + 0x518) != 0.0) || (*(float *)(in_ECX + 0x520) != 0.0)) {
          fVar9 = (float10)FUN_00822130();
          fStack_10 = (float)fVar9;
        }
        if (ABS(*(float *)(in_ECX + 0x518)) <= 0.01) {
          *(undefined4 *)(in_ECX + 0x518) = 0;
        }
        else {
          *(float *)(in_ECX + 0x518) = fStack_10 * *(float *)(in_ECX + 0x518);
        }
        if (0.02 < ABS(*(float *)(in_ECX + 0x520))) {
          *(float *)(in_ECX + 0x520) = fStack_10 * *(float *)(in_ECX + 0x520);
          goto LAB_005e51a5;
        }
        goto LAB_005e519f;
      }
      if ((*(int *)(in_ECX + 0x530) == 0x36) || ((*(uint *)(in_ECX + 0x474) & 0x100000) != 0))
      goto LAB_005e509d;
      *(undefined4 *)(in_ECX + 0x520) = 0;
    }
    fVar9 = (float10)FUN_00821e70();
    *(float *)(in_ECX + 0x518) =
         (float)((float10)0.75 * (float10)*(float *)(in_ECX + 0x518) +
                ((float10)1.0 - (float10)0.75) * fVar9);
  }
LAB_005e51a5:
  fVar2 = 1.0 - fVar2 * fVar2;
  if (fVar2 < 0.0) {
    fVar2 = 0.0;
  }
  fVar1 = 1.0 - fVar1 * fVar1;
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  *(undefined4 *)(in_ECX + 0x550) = 0;
  *(undefined4 *)(in_ECX + 0x554) = 0;
  fVar5 = SQRT(fVar2) * *(float *)(in_ECX + 0x4dc);
  fVar2 = *(float *)(*(int *)(in_ECX + 0x14) + 0x14);
  *(float *)(in_ECX + 0x550) =
       fVar5 * *(float *)(*(int *)(in_ECX + 0x14) + 0x10) + *(float *)(in_ECX + 0x550);
  *(float *)(in_ECX + 0x554) = fVar5 * fVar2 + *(float *)(in_ECX + 0x554);
  fVar1 = SQRT(fVar1) * *(float *)(in_ECX + 0x4d8);
  fVar2 = (*(float **)(in_ECX + 0x14))[1];
  *(float *)(in_ECX + 0x550) = fVar1 * **(float **)(in_ECX + 0x14) + *(float *)(in_ECX + 0x550);
  *(float *)(in_ECX + 0x554) = fVar1 * fVar2 + *(float *)(in_ECX + 0x554);
  if ((DAT_00b7cb5c < 0.01) && (DAT_00b7cb88 == '\0')) {
    *(float *)(in_ECX + 0x550) = *(float *)(in_ECX + 0x550) * 0.01;
    *(float *)(in_ECX + 0x554) = *(float *)(in_ECX + 0x554) * 0.01;
    return;
  }
  fVar2 = 1.0 / DAT_00b7cb5c;
  *(float *)(in_ECX + 0x550) = fVar2 * *(float *)(in_ECX + 0x550);
  *(float *)(in_ECX + 0x554) = fVar2 * *(float *)(in_ECX + 0x554);
  return;
}

