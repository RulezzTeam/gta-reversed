/*
 * Decompiled function
 * Entry address: 0x5e57f0
 * Signature: undefined FUN_005e57f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d15e0 @ 0x4d15e0 | (global)
 * CALLEE: FUN_004d6ab0 @ 0x4d6ab0 | (global)
 * CALLEE: FUN_0055e5c0 @ 0x55e5c0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_004e2bb0 @ 0x4e2bb0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005a7950 @ 0x5a7950 | (global)
 * CALLEE: FUN_005e05b0 @ 0x5e05b0 | (global)
 * CALLEE: FUN_004aba50 @ 0x4aba50 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_005dea00 @ 0x5dea00 | (global)
 * CALLEE: FUN_005e5380 @ 0x5e5380 | (global)
 * CALLEE: FUN_004072b1 @ 0x4072b1 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: short | short
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e57f0(void)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  float fStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_38 [44];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d978;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar6 = FUN_004d15e0(*(undefined4 *)(in_ECX + 0x18));
  sVar1 = *(short *)(iVar6 + 0x2c);
  iVar9 = 0;
  fStack_50 = 0.0;
  fStack_4c = 0.0;
  uStack_48 = 0;
  if (((sVar1 == 0) || (sVar1 == 1)) || (sVar1 == 2)) {
    uStack_48 = 1;
  }
  iVar3 = *(int *)(in_ECX + 0x59c);
  iVar7 = DAT_00c0bbec + 0x820;
  if ((((*(uint *)(in_ECX + 0x46c) & 0x10000000) != 0) &&
      (uVar8 = *(uint *)(in_ECX + 0x750), uVar8 != 0)) &&
     ((uVar8 < 300 && (*(uint *)(in_ECX + 0x750) = uVar8 - 1, uVar8 - 1 == 0)))) {
    *(uint *)(in_ECX + 0x46c) = *(uint *)(in_ECX + 0x46c) & 0xefffffff;
  }
  if ((*(byte *)(in_ECX + 0x46c) & 1) == 0) {
    ExceptionList = pvStack_c;
    return;
  }
  do {
    uVar2 = *(ushort *)(iVar6 + 0x2e);
    if ((uVar2 & 0x100) == 0) {
      if ((((uVar2 & 0x400) == 0) && (*(short *)(iVar6 + 0x2c) != 0xdf)) &&
         ((((byte)uVar2 >> 4 & 1) != 0 || ((*(uint *)(in_ECX + 0x46c) & 0x4000000) == 0)))) {
        fStack_50 = *(float *)(iVar6 + 0x18) + fStack_50;
      }
    }
    else {
      fStack_4c = *(float *)(iVar6 + 0x18) + fStack_4c;
      iVar9 = iVar6;
    }
    iVar6 = FUN_004d6ab0(iVar6);
  } while (iVar6 != 0);
  if (((iVar9 == 0) || (fStack_4c <= 0.5)) || (1.0 <= fStack_50)) goto code_r0x005e5e6a;
  fVar4 = *(float *)(*(int *)(iVar9 + 0x14) + 0x10) * 0.06666667;
  uVar8 = *(uint *)(in_ECX + 0x46c) >> 0x1a & 1;
  fStack_4c = *(float *)(*(int *)(iVar9 + 0x14) + 0x10) * 0.5 + fVar4;
  if (uVar8 != 0) {
    fVar4 = fVar4 + 0.2;
    fStack_4c = fStack_4c + 0.2;
  }
  if (iVar3 == iVar7) {
    fStack_50 = 0.53333336;
    if (*(short *)(iVar9 + 0x2c) != 0) {
      fStack_50 = 0.33333334;
    }
    iVar6 = FUN_0055e5c0(*(undefined1 *)(in_ECX + 0xba));
    if (iVar6 == 3) {
      uVar8 = _rand();
      if ((uVar8 & 0x7f) != 0) {
        *(float *)(in_ECX + 0x4d8) = *(float *)(in_ECX + 0x4d8) * 0.5;
        *(float *)(in_ECX + 0x4dc) = *(float *)(in_ECX + 0x4dc) * 0.5;
      }
      fStack_4c = 0.5;
    }
    else {
      if (iVar6 == 4) {
        uVar8 = _rand();
        if ((uVar8 & 0x3f) != 0) {
          *(float *)(in_ECX + 0x4d8) = *(float *)(in_ECX + 0x4d8) * 0.2;
          *(float *)(in_ECX + 0x4dc) = *(float *)(in_ECX + 0x4dc) * 0.2;
        }
        goto code_r0x005e5e6a;
      }
      if (iVar6 == 5) {
        *(float *)(in_ECX + 0x4d8) = *(float *)(in_ECX + 0x4d8) * 0.3;
        *(float *)(in_ECX + 0x4dc) = *(float *)(in_ECX + 0x4dc) * 0.3;
        goto code_r0x005e5e6a;
      }
      fStack_4c = 1.0;
    }
    if ((*(float *)(iVar9 + 0x20) <= 0.0) ||
       (fVar4 = *(float *)(iVar9 + 0x20) - *(float *)(iVar9 + 0x28), fVar4 < 0.0 == (fVar4 == 0.0)))
    {
      if (((0.2 < fStack_4c) &&
          ((fStack_50 < *(float *)(iVar9 + 0x20) &&
           (fVar4 = *(float *)(iVar9 + 0x20) - *(float *)(iVar9 + 0x28),
           fVar4 < fStack_50 != (fVar4 == fStack_50))))) && (*(char *)(in_ECX + 0x1b4) != '\0')) {
        uStack_48 = 0x3f800000;
        if (*(short *)(iVar9 + 0x2c) == 0) {
          uStack_48 = 0x3f400000;
        }
        FUN_004e2bb0(0x39,fStack_4c * 0.30103 * 20.0,uStack_48,0,0,0,0);
      }
    }
    else if (*(char *)(in_ECX + 0x1b4) != '\0') {
      uStack_48 = 0x3f800000;
      if (*(short *)(iVar9 + 0x2c) == 0) {
        uStack_48 = 0x3f400000;
      }
      FUN_004e2bb0(0x38,fStack_4c * 0.30103 * 20.0,uStack_48,0,0,0,0);
    }
    goto code_r0x005e5e6a;
  }
  if ((fVar4 < *(float *)(iVar9 + 0x20) == (fVar4 == *(float *)(iVar9 + 0x20))) ||
     (fVar4 <= *(float *)(iVar9 + 0x20) - *(float *)(iVar9 + 0x28))) {
    if ((*(float *)(iVar9 + 0x20) < fStack_4c) ||
       (fStack_4c <= *(float *)(iVar9 + 0x20) - *(float *)(iVar9 + 0x28))) goto code_r0x005e5e6a;
    fStack_50 = 0.0;
    if (uVar8 == 0) {
      if (*(int *)(in_ECX + 0x534) == 6) {
        fStack_50 = -6.0;
        fStack_4c = 1.1;
      }
      else if (*(int *)(in_ECX + 0x534) == 7) {
        fStack_4c = 1.2;
      }
      else {
        fStack_50 = -12.0;
        fStack_4c = 0.9;
      }
      if (*(int *)(in_ECX + 0x4d4) == 0x45) {
        fStack_50 = fStack_50 - 6.0;
        fStack_4c = fStack_4c - 0.1;
      }
    }
    else {
      fStack_50 = -18.0;
      fStack_4c = 0.8;
    }
    if (*(char *)(in_ECX + 0x1b4) != '\0') {
      FUN_004e2bb0(0x37,fStack_50,fStack_4c,0,0,0,0);
    }
    uVar11 = 0;
  }
  else {
    cVar5 = FUN_005df8f0();
    if ((cVar5 != '\0') && (*(int *)(in_ECX + 0x480) != 0)) {
      cVar5 = FUN_005a7950();
      iVar9 = *(int *)(in_ECX + 0x534);
      if (4 < iVar9) {
        if (iVar9 < 7) {
          iVar9 = *(int *)(in_ECX + 0x480);
          if (*(float *)(iVar9 + 0x14) < _FUN_00858ca0) {
            if ((cVar5 == '\0') || (*(float *)(iVar9 + 0x14) <= 1.1)) {
              if (*(float *)(iVar9 + 0x14) <= 1.5) goto LAB_005e5c8d;
              fVar4 = (*(float *)(iVar9 + 0x14) - 1.0) * 15.0;
            }
            else {
              fVar4 = (*(float *)(iVar9 + 0x14) - 1.0) * 20.0;
            }
            if (fVar4 + 30.0 <= 0.0) goto LAB_005e5c8d;
          }
        }
        else if (iVar9 != 7) goto LAB_005e5c8d;
        FUN_005e05b0();
        puVar10 = auStack_38;
        uVar11 = 0;
        uStack_4 = 0;
        FUN_004aba50(puVar10,0);
        FUN_004ab420(puVar10,uVar11);
        uStack_4 = 0xffffffff;
        FUN_005dea00();
      }
    }
LAB_005e5c8d:
    fStack_4c = 0.0;
    if ((*(uint *)(in_ECX + 0x46c) & 0x4000000) == 0) {
      if (*(int *)(in_ECX + 0x534) == 6) {
        fStack_4c = -6.0;
        fStack_50 = 1.1;
      }
      else if (*(int *)(in_ECX + 0x534) == 7) {
        fStack_50 = 1.2;
      }
      else {
        fStack_4c = -12.0;
        fStack_50 = 0.9;
      }
      if (*(int *)(in_ECX + 0x4d4) == 0x45) {
        fStack_4c = fStack_4c - 6.0;
        fStack_50 = fStack_50 - 0.1;
      }
    }
    else {
      fStack_4c = -18.0;
      fStack_50 = 0.8;
    }
    if (*(char *)(in_ECX + 0x1b4) != '\0') {
      FUN_004e2bb0(0x36,fStack_4c,fStack_50,0,0,0,0);
    }
    uVar11 = 1;
  }
  FUN_005e5380(uVar11,uStack_48);
code_r0x005e5e6a:
  FUN_004072b1();
  return;
}

