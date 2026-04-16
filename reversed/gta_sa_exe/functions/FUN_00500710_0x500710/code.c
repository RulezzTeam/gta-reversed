/*
 * Decompiled function
 * Entry address: 0x500710
 * Signature: undefined FUN_00500710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_004f4d10 @ 0x4f4d10 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004ef2b0 @ 0x4ef2b0 | (global)
 * CALLEE: FUN_004ef1c0 @ 0x4ef1c0 | (global)
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * CALLEE: FUN_005403f0 @ 0x5403f0 | (global)
 * CALLEE: FUN_00540080 @ 0x540080 | (global)
 * CALLEE: FUN_004fa1c0 @ 0x4fa1c0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: undefined2 | undefined2
 * TYPE: float10 | float10
 * TYPE: char | char
 * TYPE: byte | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00500710(void)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  byte bVar7;
  short sVar8;
  undefined2 uVar9;
  short sVar10;
  int in_ECX;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fStack_14;
  float fStack_10;
  float fStack_4;
  
  FUN_0053fb70(0);
  if (*(short *)(in_ECX + 0xe0) == -1) {
    sVar8 = FUN_004f4d10(*(undefined2 *)(in_ECX + 0xdc));
    *(short *)(in_ECX + 0xe0) = sVar8;
    if (sVar8 == -1) {
      return;
    }
  }
  cVar6 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0xdc),*(undefined2 *)(in_ECX + 0xe0));
  if (cVar6 == '\0') {
    sVar8 = *(short *)(in_ECX + 0xe0) + -7;
    if (((-1 < sVar8) && (sVar8 < 10)) && ((&DAT_00b6b9a0)[sVar8 * 2] == *(short *)(in_ECX + 0xdc)))
    {
      return;
    }
    uVar9 = FUN_004f4d10(*(undefined2 *)(in_ECX + 0xdc));
    *(undefined2 *)(in_ECX + 0xe0) = uVar9;
    return;
  }
  if (*(short *)(in_ECX + 0xdc) == 0x85) {
    fStack_10 = DAT_008cbf24;
    fStack_14 = DAT_00b6ba80;
    fVar13 = DAT_008cbf30;
    fVar4 = _DAT_008cbf50;
  }
  else {
    fStack_10 = DAT_008cbf08;
    fStack_14 = DAT_00b6ba78;
    fVar13 = DAT_00b6ba00;
    fVar4 = _DAT_008cbf4c;
  }
  iVar1 = *(int *)((int)fStack_4 + 0x10);
  if ((*(byte *)(iVar1 + 0x5b8) & 8) == 0) {
    if (*(int *)(in_ECX + 0xf0) == 0) {
      return;
    }
    FUN_004ef2b0(4,0);
    FUN_004ef1c0();
    *(undefined4 *)(in_ECX + 0xf0) = 0;
    return;
  }
  iVar2 = *(int *)(iVar1 + 0x14);
  fVar5 = (*(float *)(iVar2 + 0x14) + *(float *)(iVar2 + 0x10)) * 0.0 + *(float *)(iVar2 + 0x18);
  if ((fVar5 <= -0.3) || (fVar5 < 0.3)) {
    if (fVar5 <= -0.3) {
      fVar5 = -0.3;
    }
  }
  else {
    fVar5 = 0.3;
  }
  bVar7 = *(byte *)(iVar1 + 0x5b9) & 1;
  if (bVar7 == 0) {
    fStack_4 = *(float *)(iVar1 + 0x5a4);
  }
  else {
    fStack_4 = 0.0;
  }
  if ((*(byte *)(iVar1 + 0x5b8) & 0x40) == 0) {
    fStack_4 = -fStack_4;
  }
  if (bVar7 == 0) {
    fVar12 = fStack_4;
    if (fStack_4 < 0.0) {
      fVar12 = -fStack_4;
    }
    if (fVar12 <= 1.0) {
      fVar12 = fStack_4;
      if (fStack_4 < 0.0) {
        fVar12 = -fStack_4;
      }
      if (fVar12 < 0.0) goto LAB_0050099c;
    }
    fVar12 = fStack_4;
    if (fStack_4 < 0.0) {
      fVar12 = -fStack_4;
    }
    if (fVar12 <= 1.0) {
      fVar12 = fStack_4;
      if (fStack_4 < 0.0) {
        fVar12 = -fStack_4;
      }
    }
    else {
      fVar12 = 1.0;
    }
  }
  else {
LAB_0050099c:
    fVar12 = 0.0;
  }
  if (*(short *)(in_ECX + 0xdc) == 0x85) {
    fVar11 = (float10)FUN_004d9e50(fVar12);
    fVar13 = (float)(fVar11 * (float10)20.0 + (float10)fVar13);
  }
  if ((*(byte *)(iVar1 + 0x36) & 0xf8) == 0) {
    fVar3 = fStack_4;
    if (fStack_4 < 0.0) {
      fVar3 = -fStack_4;
    }
    if (0.001 <= fVar3) {
      if (fStack_4 <= 0.0) {
        sVar8 = FUN_00540080();
        fVar3 = (float)-(int)sVar8;
      }
      else {
        sVar8 = FUN_005403f0();
        fVar3 = (float)(int)sVar8;
      }
    }
    else {
      sVar8 = FUN_005403f0();
      sVar10 = FUN_00540080();
      fVar3 = (float)((int)sVar8 - (int)sVar10);
    }
    fVar13 = fVar3 * 0.003921569 * _DAT_008cbf10 + fVar13;
  }
  FUN_004fa1c0(1,*(undefined2 *)(in_ECX + 0xe0),0,
               (fVar4 * fVar5 + 1.0) * (fVar12 * fStack_14 + fStack_10),fVar13);
  return;
}

