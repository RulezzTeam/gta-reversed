/*
 * Decompiled function
 * Entry address: 0x4e53b0
 * Signature: undefined FUN_004e53b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * CALLEE: FUN_005f6aa0 @ 0x5f6aa0 | (global)
 * CALLEE: FUN_005f69b0 @ 0x5f69b0 | (global)
 * CALLEE: FUN_004e4270 @ 0x4e4270 | (global)
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004e53b0(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  short sVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  char cVar11;
  int iVar12;
  float10 fVar13;
  float10 fVar14;
  char cStack_9;
  
  uVar2 = DAT_00b7cb84;
  iVar7 = FUN_0056e210(0xffffffff);
  if (iVar7 == 0) {
    return 5;
  }
  fVar13 = (float10)FUN_00558e40(0x42);
  if (fVar13 < (float10)_DAT_008c80f8) {
LAB_004e5410:
    cStack_9 = '\0';
  }
  else {
    fVar13 = (float10)FUN_00558e40(0xe);
    cStack_9 = '\x01';
    if (fVar13 < (float10)_DAT_008c80fc) goto LAB_004e5410;
  }
  cVar10 = '\0';
  FUN_0056e210(0xffffffff);
  sVar5 = FUN_005f6aa0();
  if (sVar5 < 2) {
    if (sVar5 == 1) {
      FUN_0056e210(0xffffffff);
      iVar12 = 0;
      iVar9 = 8;
      do {
        iVar8 = FUN_005f69b0(iVar12);
        if ((iVar8 != 0) &&
           ((((*(int *)(iVar8 + 0x598) == 8 ||
              ((sVar5 = *(short *)(iVar8 + 0x328), sVar5 == 0x1a && (*(short *)(iVar8 + 0x326) == 3)
               ))) || ((sVar5 == 0x25 && (*(short *)(iVar8 + 0x326) == 3)))) ||
            ((sVar5 == 0x20 && (*(short *)(iVar8 + 0x326) == 3)))))) {
          cVar10 = '\x01';
        }
        iVar12 = iVar12 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
  }
  else {
    cVar10 = '\x01';
  }
  cVar4 = FUN_004e4270();
  if (cVar4 != '\0') {
    cVar10 = '\x01';
  }
  fVar13 = (float10)FUN_00558e40(0x15);
  if (fVar13 < (float10)_DAT_008c8100) {
LAB_004e551f:
    cVar4 = '\0';
  }
  else {
    fVar13 = (float10)FUN_00558e40(0x17);
    fVar14 = (float10)FUN_00558e40(0x15);
    if (fVar14 - (float10)_DAT_008c8104 <= (float10)(float)fVar13) goto LAB_004e551f;
    cVar4 = '\x01';
  }
  piVar1 = *(int **)(iVar7 + 0x480);
  if (piVar1 == (int *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *piVar1;
  }
  if (*(int *)(iVar7 + 0x2c) < 4) {
    if (piVar1 == (int *)0x0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *piVar1;
    }
    iVar9 = 1;
    if (*(int *)(iVar7 + 0x2c) < 2) {
      uVar3 = DAT_00a476a8;
      if ((DAT_00a476a8 == 0xffffffff) || (uVar3 = uVar2, uVar2 < DAT_00a476a8)) {
        DAT_00a476a8 = uVar3;
        iVar9 = 5;
      }
      else {
        iVar9 = (-(uint)(uVar2 < DAT_00a476a8 + 180000) & 4) + 5;
      }
    }
  }
  else {
    iVar9 = 7;
  }
  uVar6 = (undefined2)iVar9;
  if (uVar2 < DAT_00b613e0) {
    if ((short)DAT_00b613dc != -1) {
      iVar9 = DAT_00b613dc;
    }
    uVar6 = (undefined2)iVar9;
    if (DAT_00b613d8 != -1) {
      cVar10 = (char)DAT_00b613d8;
    }
    if (DAT_00b613d4 != -1) {
      cVar4 = (char)DAT_00b613d4;
    }
    cVar11 = (char)DAT_00b613d0;
    if (DAT_00b613d0 != -1) goto LAB_004e55c3;
  }
  cVar11 = cStack_9;
LAB_004e55c3:
  switch(uVar6) {
  case 1:
    return (uint)(cVar10 == '\0');
  default:
    return 5;
  case 5:
    break;
  case 7:
    return 7 - (cVar10 != '\0');
  case 9:
    return 9 - (cVar10 != '\0');
  }
  if (cVar10 != '\0') {
    return 4;
  }
  if (cVar4 != '\0') {
    return 3;
  }
  return (-(uint)(cVar11 != '\0') & 0xfffffffd) + 5;
}

