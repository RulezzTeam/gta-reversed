/*
 * Decompiled function
 * Entry address: 0x6899f0
 * Signature: undefined FUN_006899f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004d67e0 @ 0x4d67e0 | (global)
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_006eb690 @ 0x6eb690 | (global)
 * CALLEE: FUN_004d3a30 @ 0x4d3a30 | (global)
 * CALLEE: thunk_FUN_004017fa @ 0x4d3940 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_004d3fb0 @ 0x4d3fb0 | (global)
 * CALLEE: FUN_006803a0 @ 0x6803a0 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0060a820 @ 0x60a820 | (global)
 * CALLEE: FUN_004ceb70 @ 0x4ceb70 | (global)
 * CALLEE: FUN_00420800 @ 0x420800 | (global)
 * CALLEE: FUN_00404330 @ 0x404330 | (global)
 * CALLEE: FUN_00401def @ 0x401def | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006899f0(float param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int in_ECX;
  int iVar9;
  float10 fVar10;
  
  fVar4 = param_1;
  iVar6 = FUN_004d68b0(*(undefined4 *)((int)param_1 + 0x18),0xe);
  if (*(char *)(in_ECX + 8) == '\0') {
    if (((iVar6 != 0) ||
        (iVar6 = FUN_004d4610(*(undefined4 *)((int)fVar4 + 0x18),0,0xe,0x41000000), iVar6 != 0)) &&
       (1.0 <= *(float *)(iVar6 + 0x18))) {
      *(undefined1 *)(in_ECX + 8) = 1;
    }
    FUN_004d67e0(*(undefined4 *)((int)fVar4 + 0x18),0x10,0xc1000000);
    if (*(int *)(*(char *)((int)fVar4 + 0x718) * 0x1c + 0x5b8 + (int)fVar4) != 0) {
      FUN_004aa3f0();
      *(undefined4 *)(*(char *)((int)fVar4 + 0x718) * 0x1c + 0x5b8 + (int)fVar4) = 0;
    }
    param_1 = 0.0;
    cVar5 = FUN_005df8f0();
    if ((cVar5 != '\0') && (*(short *)(in_ECX + 10) == 0)) {
      iVar9 = *(int *)((int)fVar4 + 0x14);
      iVar6 = iVar9 + 0x30;
      if (iVar9 == 0) {
        iVar6 = (int)fVar4 + 4;
        iVar1 = (int)fVar4 + 4;
        puVar7 = (undefined4 *)((int)fVar4 + 4);
      }
      else {
        iVar1 = iVar9 + 0x30;
        puVar7 = (undefined4 *)(iVar9 + 0x30);
      }
      cVar5 = FUN_006eb690(*puVar7,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar6 + 8),&param_1,1,
                           0);
      if (cVar5 != '\0') {
        if (*(int *)((int)fVar4 + 0x14) == 0) {
          iVar6 = (int)fVar4 + 4;
        }
        else {
          iVar6 = *(int *)((int)fVar4 + 0x14) + 0x30;
        }
        if (*(float *)(iVar6 + 8) < param_1 - _FUN_00858ca0) {
          *(undefined2 *)(in_ECX + 10) = 4;
        }
      }
    }
  }
  else if (((iVar6 != 0) && (*(float *)(iVar6 + 0x18) < 1.0)) &&
          (*(float *)(iVar6 + 0x1c) < 0.0 != (*(float *)(iVar6 + 0x1c) == 0.0))) {
    FUN_004d4610(*(undefined4 *)((int)fVar4 + 0x18),0,0xe,0x41000000);
  }
  if (*(char *)(in_ECX + 9) == '\0') {
    iVar6 = *(int *)(DAT_00b4ea34 + 0x58c);
    if (iVar6 == 0) {
      uVar8 = FUN_004d3a30(0x47);
      iVar6 = thunk_FUN_004017fa(uVar8);
    }
    iVar9 = iVar6 + -0xb5d4a0 >> 5;
    if (*(char *)(iVar6 + 0x10) == '\x01') {
      FUN_004d3fb0(iVar9);
      *(undefined1 *)(in_ECX + 9) = 1;
    }
    else {
      FUN_004087e0(iVar9 + 0x63e7,8);
    }
  }
  if ((*(char *)(in_ECX + 8) == '\0') || (*(char *)(in_ECX + 9) == '\0')) {
    return;
  }
  switch(*(undefined2 *)(in_ECX + 10)) {
  case 0:
    if (*(int *)(in_ECX + 0xc) != 0xe) {
      iVar6 = FUN_004d68b0(*(undefined4 *)((int)fVar4 + 0x18),0x137);
      if (iVar6 != 0) {
        *(undefined4 *)(iVar6 + 0x1c) = 0xbf800000;
      }
      iVar6 = FUN_004d68b0(*(undefined4 *)((int)fVar4 + 0x18),0x138);
      if (iVar6 != 0) {
        *(undefined4 *)(iVar6 + 0x1c) = 0xbf800000;
      }
      iVar6 = FUN_004d68b0(*(undefined4 *)((int)fVar4 + 0x18),0x139);
      if (iVar6 != 0) {
        *(undefined4 *)(iVar6 + 0x1c) = 0xc0800000;
      }
      iVar6 = FUN_004d68b0(*(undefined4 *)((int)fVar4 + 0x18),0x13a);
      if (iVar6 != 0) {
        *(undefined4 *)(iVar6 + 0x1c) = 0xc0000000;
      }
      iVar6 = FUN_004d68b0(*(undefined4 *)((int)fVar4 + 0x18),0x13b);
      if (iVar6 != 0) {
        *(undefined4 *)(iVar6 + 0x1c) = 0xc0000000;
      }
      iVar6 = FUN_004d68b0(*(undefined4 *)((int)fVar4 + 0x18),0x13c);
      if (iVar6 != 0) {
        *(undefined4 *)(iVar6 + 0x1c) = 0xc0800000;
      }
      iVar6 = FUN_004d68b0(*(undefined4 *)((int)fVar4 + 0x18),0x80);
      if (iVar6 != 0) {
        *(undefined4 *)(iVar6 + 0x1c) = 0xc0800000;
      }
      *(undefined4 *)(in_ECX + 0xc) = 0xe;
    }
    goto switchD_00689bce_default;
  case 1:
    if (*(int *)(in_ECX + 0xc) != 0x137) {
      FUN_004d4610(*(undefined4 *)((int)fVar4 + 0x18),0x47,0x137,0x40000000);
      *(undefined4 *)(in_ECX + 0xc) = 0x137;
      goto switchD_00689bce_default;
    }
    iVar6 = FUN_004d68b0(*(undefined4 *)((int)fVar4 + 0x18),0x137);
    if (iVar6 != 0) {
      cVar5 = FUN_005df8f0();
      if (cVar5 == '\0') {
        if ((0.0 < *(float *)(in_ECX + 0x10)) &&
           (*(float *)(in_ECX + 0x10) < 1.0 != (*(float *)(in_ECX + 0x10) == 1.0))) {
          *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(in_ECX + 0x10);
        }
      }
      else {
        *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(*(int *)((int)fVar4 + 0x480) + 0x14);
      }
      goto switchD_00689bce_default;
    }
    break;
  case 2:
    if (*(int *)(in_ECX + 0xc) != 0x138) {
      FUN_004d4610(*(undefined4 *)((int)fVar4 + 0x18),0x47,0x138,0x40000000);
      *(undefined4 *)(in_ECX + 0xc) = 0x138;
      goto switchD_00689bce_default;
    }
    iVar6 = FUN_004d68b0(*(undefined4 *)((int)fVar4 + 0x18),0x138);
    if (iVar6 != 0) {
      if (*(int *)((int)fVar4 + 0x480) == 0) {
        if (1.0 < *(float *)(in_ECX + 0x10)) {
          fVar10 = (float10)FUN_00404330(0x3fc00000,*(float *)(in_ECX + 0x10) - 1.0);
          *(float *)(iVar6 + 0x24) = (float)fVar10;
        }
      }
      else {
        fVar10 = (float10)FUN_0060a820(2);
        fVar10 = (float10)FUN_00420800(0x3f800000,(float)fVar10);
        *(float *)(iVar6 + 0x24) = (float)fVar10;
      }
      goto switchD_00689bce_default;
    }
    break;
  case 3:
    if (*(int *)(in_ECX + 0xc) != 0x139) {
      FUN_004d4610(*(undefined4 *)((int)fVar4 + 0x18),0x47,0x139,0x41000000);
      *(undefined4 *)(in_ECX + 0xc) = 0x139;
      goto switchD_00689bce_default;
    }
    iVar6 = FUN_004d68b0(*(undefined4 *)((int)fVar4 + 0x18),0x139);
    if (iVar6 != 0) {
      if (*(float *)(*(int *)(iVar6 + 0x14) + 0x10) == *(float *)(iVar6 + 0x20)) {
        *(undefined2 *)(in_ECX + 10) = 4;
      }
      goto switchD_00689bce_default;
    }
    break;
  case 4:
    if (((*(int *)(in_ECX + 0xc) != 0x13a) && (*(int *)(in_ECX + 0xc) != 0x13b)) ||
       (*(float *)(in_ECX + 0x34) < 0.0)) {
      iVar6 = FUN_004d68b0(*(undefined4 *)((int)fVar4 + 0x18),0x13a);
      fVar2 = _DAT_008d2fc4;
      if (iVar6 == 0) {
        FUN_004d4610(*(undefined4 *)((int)fVar4 + 0x18),0x47,0x13a,0x447a0000);
        if ((*(int *)(in_ECX + 0xc) == 0xe) || (*(int *)(in_ECX + 0xc) == 0xbf)) {
          *(undefined4 *)(in_ECX + 0x34) = 0xc0000000;
          *(undefined4 *)(in_ECX + 0xc) = 0x13a;
        }
        else {
          *(undefined4 *)(in_ECX + 0x34) = 0xbf800000;
          *(undefined4 *)(in_ECX + 0xc) = 0x13a;
        }
      }
      else if ((*(float *)(in_ECX + 0x34) < 0.0) && (0.99 <= *(float *)(iVar6 + 0x18))) {
        if (*(float *)(in_ECX + 0x34) < -2.0 == (*(float *)(in_ECX + 0x34) == -2.0)) {
          *(undefined4 *)(in_ECX + 0x34) = 0;
          *(float *)(in_ECX + 0x24) = fVar2 * 0.017453292;
        }
        else {
          *(undefined4 *)(in_ECX + 0x24) = 0x3fb2b8c3;
          *(undefined4 *)(in_ECX + 0x34) = 0;
        }
      }
    }
    else if ((*(int *)((int)fVar4 + 0x480) == 0) ||
            (fVar10 = (float10)FUN_0060a820(3), fVar10 < (float10)1.0)) {
      iVar6 = FUN_004d68b0(*(undefined4 *)((int)fVar4 + 0x18),0x13b);
      if ((iVar6 == 0) || ((*(float *)(iVar6 + 0x1c) < 0.0 || (*(float *)(iVar6 + 0x18) == 0.0)))) {
        FUN_004d4610(*(undefined4 *)((int)fVar4 + 0x18),0x47,0x13b,0x40800000);
      }
      *(undefined4 *)(in_ECX + 0xc) = 0x13b;
    }
    else {
      iVar6 = FUN_004d68b0(*(undefined4 *)((int)fVar4 + 0x18),0x13a);
      if (((iVar6 == 0) || (*(float *)(iVar6 + 0x1c) < 0.0)) || (*(float *)(iVar6 + 0x18) == 0.0)) {
        iVar6 = FUN_004d4610(*(undefined4 *)((int)fVar4 + 0x18),0x47,0x13a,0x40800000);
      }
      if (*(float *)(*(int *)(iVar6 + 0x14) + 0x10) == *(float *)(iVar6 + 0x20)) {
        FUN_004ceb70(0);
        fVar10 = (float10)FUN_0060a820(3);
        fVar10 = (float10)FUN_00420800(0x3f333333,(float)fVar10);
        *(float *)(iVar6 + 0x24) = (float)fVar10;
      }
      *(undefined4 *)(in_ECX + 0xc) = 0x13a;
    }
    goto switchD_00689bce_default;
  case 5:
    if (*(int *)(in_ECX + 0xc) == 0x13c) {
      iVar6 = FUN_004d68b0(*(undefined4 *)((int)fVar4 + 0x18),0x13c);
      if (iVar6 != 0) {
        fVar2 = *(float *)(iVar6 + 0x28) + *(float *)(iVar6 + 0x20);
        fVar3 = *(float *)(*(int *)(iVar6 + 0x14) + 0x10) * 0.25;
        if (fVar3 < fVar2 != (fVar3 == fVar2)) {
          iVar6 = FUN_004d4610(*(undefined4 *)((int)fVar4 + 0x18),0,0x80,0x41000000);
          *(byte *)(iVar6 + 0x2e) = *(byte *)(iVar6 + 0x2e) | 8;
          *(undefined4 *)(in_ECX + 0xc) = 0x80;
        }
        goto switchD_00689bce_default;
      }
    }
    else {
      if (*(int *)(in_ECX + 0xc) != 0x80) {
        FUN_004d4610(*(undefined4 *)((int)fVar4 + 0x18),0x47,0x13c,0x41000000);
        *(undefined4 *)(in_ECX + 0xc) = 0x13c;
        *(float *)((int)fVar4 + 0x4c) = 8.0 / *(float *)((int)fVar4 + 0x8c);
        iVar6 = FUN_006803a0(fVar4,in_ECX + 0x3c,in_ECX + 0x48,in_ECX + 0x4c,1);
        *(int *)(in_ECX + 0x38) = iVar6;
        if (iVar6 != 0) {
          FUN_00571b70((int *)(in_ECX + 0x38));
        }
        goto switchD_00689bce_default;
      }
      iVar6 = FUN_004d68b0(*(undefined4 *)((int)fVar4 + 0x18),0x80);
      if (iVar6 != 0) {
        iVar9 = *(int *)((int)fVar4 + 0x14);
        param_1 = 0.0;
        iVar6 = iVar9 + 0x30;
        if (iVar9 == 0) {
          iVar6 = (int)fVar4 + 4;
          iVar1 = (int)fVar4 + 4;
          puVar7 = (undefined4 *)((int)fVar4 + 4);
        }
        else {
          iVar1 = iVar9 + 0x30;
          puVar7 = (undefined4 *)(iVar9 + 0x30);
        }
        cVar5 = FUN_006eb690(*puVar7,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar6 + 8),&param_1,
                             1,0);
        if (cVar5 == '\0') goto switchD_00689bce_default;
        if (*(int *)((int)fVar4 + 0x14) == 0) {
          iVar6 = (int)fVar4 + 4;
        }
        else {
          iVar6 = *(int *)((int)fVar4 + 0x14) + 0x30;
        }
        if (param_1 <= *(float *)(iVar6 + 8) + 0.5) goto switchD_00689bce_default;
      }
    }
    break;
  default:
    goto switchD_00689bce_default;
  }
  *(undefined2 *)(in_ECX + 10) = 0;
switchD_00689bce_default:
  FUN_00401def();
  return;
}

