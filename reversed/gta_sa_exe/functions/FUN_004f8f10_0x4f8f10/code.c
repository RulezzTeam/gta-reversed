/*
 * Decompiled function
 * Entry address: 0x4f8f10
 * Signature: undefined FUN_004f8f10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f6000 @ 0x4f6000 | (global)
 * CALLEE: FUN_004f5f30 @ 0x4f5f30 | (global)
 * CALLEE: FUN_0055ea50 @ 0x55ea50 | (global)
 * CALLEE: FUN_0055eb10 @ 0x55eb10 | (global)
 * CALLEE: FUN_0055ea90 @ 0x55ea90 | (global)
 * CALLEE: FUN_0055ea70 @ 0x55ea70 | (global)
 * CALLEE: FUN_0055ead0 @ 0x55ead0 | (global)
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * CALLEE: FUN_004f8360 @ 0x4f8360 | (global)
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f8f10(float param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  byte bVar5;
  char cVar6;
  int *piVar7;
  int in_ECX;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int iVar8;
  byte bVar9;
  int iVar10;
  float10 fVar11;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  float fStack_10;
  undefined4 uStack_c;
  
  fVar11 = (float10)0.0;
  fStack_1c = 0.0;
  bVar4 = true;
  uStack_14 = 0xffffffff;
  fStack_18 = 1.0;
  fStack_10 = 0.0;
  if (*(int *)((int)param_1 + 4) == 0) {
    iVar8 = *(int *)((int)param_1 + 0x10);
    uStack_c = *(undefined4 *)(iVar8 + 0x964);
    cVar6 = *(char *)(iVar8 + 0x960);
    piVar7 = (int *)(iVar8 + 0x968);
    bVar5 = 4;
    iVar10 = iVar8 + 0x7f4;
    if (*(int *)(iVar8 + 0x96c) != 2) {
      iVar2 = *(int *)(iVar8 + 0x974);
      goto LAB_004f8fb8;
    }
LAB_004f8fba:
    bVar4 = false;
  }
  else {
    if (*(int *)((int)param_1 + 4) != 9) {
      return;
    }
    iVar8 = *(int *)((int)param_1 + 0x10);
    uStack_c = *(undefined4 *)(iVar8 + 0x808);
    iVar2 = *(int *)(iVar8 + 0x810);
    cVar6 = *(char *)(iVar8 + 0x804);
    piVar7 = (int *)(iVar8 + 0x80c);
    bVar5 = 2;
    iVar10 = iVar8 + 0x730;
LAB_004f8fb8:
    if (iVar2 == 2) goto LAB_004f8fba;
  }
  if (((cVar6 != '\0') && (DAT_00b7cb64 != 0.0)) && (bVar9 = 0, bVar5 != 0)) {
    iVar10 = iVar10 - (int)piVar7;
    do {
      iVar2 = *piVar7;
      if (((iVar2 != 0) && (fVar1 = *(float *)(iVar10 + (int)piVar7), fVar1 < 0.0 == (fVar1 == 0.0))
          ) && (((!bVar4 || ((bVar9 != 0 && (bVar9 != 2)))) || (iVar2 != 2)))) {
        iVar3 = *(int *)((int)param_1 + 0x14);
        cVar6 = *(char *)(iVar3 + 0x48);
        if (cVar6 == '4') {
LAB_004f9086:
          fVar11 = (float10)FUN_004f5f30(iVar8,iVar2,uStack_c,iVar3,
                                         *(undefined4 *)((int)param_1 + 0x1c));
          iVar8 = extraout_EDX_01;
        }
        else if (cVar6 == 'F') {
          if ((bVar9 == 0) || (bVar9 == 2)) goto LAB_004f9086;
          fVar11 = (float10)FUN_004f6000(iVar8,iVar2,iVar3,*(undefined4 *)((int)param_1 + 0x1c));
          iVar8 = extraout_EDX_00;
        }
        else if (cVar6 == 'R') {
          if ((bVar9 == 1) || (bVar9 == 3)) goto LAB_004f9086;
          fVar11 = (float10)FUN_004f6000(iVar8,iVar2,iVar3,*(undefined4 *)((int)param_1 + 0x1c));
          iVar8 = extraout_EDX;
        }
        fStack_1c = (float)((float10)fStack_1c + fVar11);
      }
      bVar9 = bVar9 + 1;
      piVar7 = piVar7 + 1;
    } while (bVar9 < bVar5);
    if (0.0 < fStack_1c) {
      if (*(char *)(in_ECX + 0x80) == '\x02') {
        uStack_14 = 0;
        fStack_10 = DAT_008cbcf8;
        fStack_18 = _DAT_008cbcf0 * fStack_1c + _DAT_008cbcec;
      }
      else {
        cVar6 = FUN_0055ea50(*(undefined1 *)(iVar8 + 0xba));
        if ((cVar6 == '\0') &&
           (cVar6 = FUN_0055eb10(*(undefined1 *)(*(int *)((int)param_1 + 0x10) + 0xba)),
           cVar6 == '\0')) {
          cVar6 = FUN_0055ea90(*(undefined1 *)(*(int *)((int)param_1 + 0x10) + 0xba));
          if (((cVar6 == '\0') &&
              (cVar6 = FUN_0055ea70(*(undefined1 *)(*(int *)((int)param_1 + 0x10) + 0xba)),
              cVar6 == '\0')) &&
             (cVar6 = FUN_0055ead0(*(undefined1 *)(*(int *)((int)param_1 + 0x10) + 0xba)),
             cVar6 == '\0')) {
            uStack_14 = 0x18;
            fStack_18 = _DAT_008cbce8 * fStack_1c + _DAT_008cbce4;
            if (*(char *)(in_ECX + 0x80) == '\x01') {
              fStack_18 = fStack_18 * 1.2;
            }
          }
          else {
            uStack_14 = 8;
            fStack_10 = -9.0;
            fStack_18 = _DAT_008cbcd8 * fStack_1c + _DAT_008cbcd4;
          }
        }
        else {
          uStack_14 = 6;
          fStack_10 = -12.0;
          fStack_18 = _DAT_008cbce0 * fStack_1c + _DAT_008cbcdc;
        }
        if ((*(char *)(in_ECX + 0x80) == '\x05') || (*(char *)(in_ECX + 0x80) == '\x04')) {
          fStack_10 = _DAT_008cbcf4 + fStack_10;
        }
      }
    }
  }
  if (1e-05 < fStack_1c / (float)bVar5) {
    fVar11 = (float10)FUN_004d9e50(fStack_1c / (float)bVar5);
    param_1 = (float)((float10)_DAT_00b6b9e0 + (float10)fStack_10 + fVar11 * (float10)20.0);
    if (-100.0 <= param_1) goto LAB_004f9289;
  }
  uStack_14 = 0xffffffff;
  param_1 = -100.0;
LAB_004f9289:
  FUN_004f8360(uStack_14,fStack_18,param_1);
  return;
}

