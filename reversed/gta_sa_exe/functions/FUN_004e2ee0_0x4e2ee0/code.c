/*
 * Decompiled function
 * Entry address: 0x4e2ee0
 * Signature: undefined FUN_004e2ee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * CALLEE: FUN_006011b0 @ 0x6011b0 | (global)
 * CALLEE: FUN_004d6870 @ 0x4d6870 | (global)
 * CALLEE: FUN_004f2960 @ 0x4f2960 | (global)
 * CALLEE: FUN_004e2a90 @ 0x4e2a90 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: bool | bool
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e2ee0(void)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  int in_ECX;
  float10 fVar9;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fStack_4 = -100.0;
  fStack_14 = 1.0;
  bVar5 = true;
  cVar7 = '\0';
  fStack_10 = 0.0;
  fStack_c = 0.0;
  cVar6 = FUN_005df8f0();
  if (cVar6 == '\0') {
    return;
  }
  iVar8 = *(int *)(in_ECX + 0x94);
  if (((*(int *)(iVar8 + 0xfc) != 0) && ((*(byte *)(*(int *)(iVar8 + 0xfc) + 0x36) & 7) == 2)) ||
     ((*(uint *)(iVar8 + 0x46c) & 0x100) != 0)) {
    bVar5 = false;
  }
  if (((*(int *)(iVar8 + 0x530) == 0x32) &&
      (piVar1 = *(int **)(iVar8 + 0x58c), piVar1 != (int *)0x0)) &&
     ((piVar1[0x164] == 9 ||
      ((piVar1[0x164] == 0 && (cVar6 = (**(code **)(*piVar1 + 0x9c))(), cVar6 != '\0')))))) {
    iVar8 = *(int *)(*(int *)(in_ECX + 0x94) + 0x58c);
    fVar2 = SQRT(*(float *)(iVar8 + 0x4c) * *(float *)(iVar8 + 0x4c) +
                 *(float *)(iVar8 + 0x48) * *(float *)(iVar8 + 0x48) +
                 *(float *)(iVar8 + 0x44) * *(float *)(iVar8 + 0x44));
    if (fVar2 < 0.0) {
      fVar2 = -fVar2;
    }
    if (0.0 < fVar2) {
      if (*(char *)(iVar8 + 0x1b8) == '\x02') {
        fStack_8 = DAT_008ae654;
      }
      else {
        fStack_8 = DAT_008ae650;
      }
      if (1.0 < fVar2) {
        fStack_14 = 1.0;
      }
      else {
        fStack_14 = fVar2;
        if (fVar2 < 0.0) {
          fStack_14 = 0.0;
        }
      }
      fVar9 = (float10)FUN_004d9e50(fStack_14);
      fStack_4 = (float)(fVar9 * (float10)20.0 + (float10)fStack_8);
      fStack_14 = _DAT_00b613bc * fStack_14 + _DAT_008ae658;
    }
  }
  if (*(int *)(*(int *)(in_ECX + 0x94) + 0x47c) != 0) {
    cVar7 = FUN_006011b0();
  }
  if (bVar5) {
    iVar8 = *(int *)(in_ECX + 0x94);
    fStack_14 = SQRT(*(float *)(iVar8 + 0x4c) * *(float *)(iVar8 + 0x4c) +
                     *(float *)(iVar8 + 0x48) * *(float *)(iVar8 + 0x48) +
                     *(float *)(iVar8 + 0x44) * *(float *)(iVar8 + 0x44)) / _DAT_008ae6a4;
    if (cVar7 == '\0') {
      fStack_8 = DAT_008ae660;
      if (_DAT_008ae69c <= fStack_14) {
        fStack_14 = (fStack_14 - _DAT_008ae69c) / _DAT_00b613cc;
        goto LAB_004e31ce;
      }
      fStack_14 = 0.0;
    }
    else {
      fStack_8 = DAT_008ae664;
      iVar8 = FUN_004d6870(*(undefined4 *)(iVar8 + 0x18),"FALL_SkyDive_accel");
      if (iVar8 != 0) {
        fStack_10 = *(float *)(iVar8 + 0x18);
        if (1.0 < fStack_10) {
LAB_004e315f:
          fStack_10 = 1.0;
        }
        else if (0.0 <= fStack_10) {
          if (1.0 < fStack_10) goto LAB_004e315f;
        }
        else {
          fStack_10 = 0.0;
        }
      }
      iVar8 = FUN_004d6870(*(undefined4 *)(*(int *)(in_ECX + 0x94) + 0x18),"Para_decel");
      if (iVar8 != 0) {
        fStack_c = *(float *)(iVar8 + 0x18);
        if (1.0 < fStack_c) {
LAB_004e31c6:
          fStack_c = 1.0;
        }
        else if (0.0 <= fStack_c) {
          if (1.0 < fStack_c) goto LAB_004e31c6;
        }
        else {
          fStack_c = 0.0;
        }
      }
LAB_004e31ce:
      if (1.0 < fStack_14) {
LAB_004e320b:
        fStack_14 = 1.0;
      }
      else if (0.0 <= fStack_14) {
        if (1.0 < fStack_14) goto LAB_004e320b;
      }
      else {
        fStack_14 = 0.0;
      }
    }
    fVar9 = (float10)FUN_004d9e50(fStack_14);
    fStack_4 = (float)(fVar9 * (float10)20.0 + (float10)fStack_8);
    fStack_14 = _DAT_00b613c0 * fStack_14 + _DAT_008ae668;
  }
  fVar2 = _DAT_008ae644 * fStack_10;
  fVar3 = _DAT_008ae64c * fStack_c + _DAT_008ae648 * fStack_10 + fStack_4;
  if (fVar3 <= *(float *)(in_ECX + 0x158)) {
    if (fVar3 < *(float *)(in_ECX + 0x158) == (fVar3 == *(float *)(in_ECX + 0x158)))
    goto LAB_004e32c4;
    fVar4 = *(float *)(in_ECX + 0x158) - _DAT_008ae674;
    if (fVar4 <= fVar3) goto LAB_004e32ba;
  }
  else {
    fVar4 = _DAT_008ae670 + *(float *)(in_ECX + 0x158);
    if (fVar3 <= fVar4) {
LAB_004e32ba:
      fVar4 = fVar3;
    }
  }
  *(float *)(in_ECX + 0x158) = fVar4;
LAB_004e32c4:
  if ((fVar3 < _DAT_008ae6a0) && (*(float *)(in_ECX + 0x158) < _DAT_008ae6a0)) {
    *(float *)(in_ECX + 0x158) = fVar3;
  }
  if (*(float *)(in_ECX + 0x158) < -100.0 == (*(float *)(in_ECX + 0x158) == -100.0)) {
    FUN_004e2a90(*(undefined4 *)(in_ECX + 0x158),(fVar2 + 1.0) * fStack_14);
    return;
  }
  FUN_004f2960();
  return;
}

