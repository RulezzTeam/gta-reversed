/*
 * Decompiled function
 * Entry address: 0x500f50
 * Signature: undefined FUN_00500f50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_004f4d10 @ 0x4f4d10 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_005403f0 @ 0x5403f0 | (global)
 * CALLEE: FUN_00540080 @ 0x540080 | (global)
 * CALLEE: thunk_FUN_00401f7e @ 0x4fad40 | (global)
 * CALLEE: FUN_004f55c0 @ 0x4f55c0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00500f50(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  short sVar5;
  undefined2 uVar6;
  short sVar7;
  int in_ECX;
  int iVar8;
  float fStack_4;
  
  FUN_0053fb70(0);
  if (*(short *)(in_ECX + 0xe0) == -1) {
    sVar5 = FUN_004f4d10(*(undefined2 *)(in_ECX + 0xdc));
    *(short *)(in_ECX + 0xe0) = sVar5;
    if (sVar5 == -1) {
      return;
    }
  }
  cVar4 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0xdc),*(undefined2 *)(in_ECX + 0xe0));
  if (cVar4 == '\0') {
    sVar5 = *(short *)(in_ECX + 0xe0) + -7;
    if (((-1 < sVar5) && (sVar5 < 10)) && ((&DAT_00b6b9a0)[sVar5 * 2] == *(short *)(in_ECX + 0xdc)))
    {
      return;
    }
    uVar6 = FUN_004f4d10(*(undefined2 *)(in_ECX + 0xdc));
    *(undefined2 *)(in_ECX + 0xe0) = uVar6;
    *(undefined1 *)(in_ECX + 0xa9) = 0;
    return;
  }
  iVar8 = *(int *)(in_ECX + 0x10);
  if (((*(byte *)(iVar8 + 0x428) & 0x10) == 0) || (*(char *)(in_ECX + 0xa8) != '\0')) {
    iVar8 = 0;
    do {
      FUN_004f55c0(iVar8);
      iVar8 = iVar8 + 1;
    } while ((short)iVar8 < 0xc);
    return;
  }
  fStack_4 = *(float *)(iVar8 + 0x988) * 0.6666667;
  fVar1 = fStack_4;
  if (fStack_4 < 0.0) {
    fVar1 = -fStack_4;
  }
  if (1.0 < fVar1) {
LAB_0050108c:
    fVar1 = fStack_4;
    if (fStack_4 < 0.0) {
      fVar1 = -fStack_4;
    }
    if (fVar1 <= 1.0) {
      if (fStack_4 < 0.0) {
        fStack_4 = -fStack_4;
      }
    }
    else {
      fStack_4 = 1.0;
    }
  }
  else {
    fVar1 = fStack_4;
    if (fStack_4 < 0.0) {
      fVar1 = -fStack_4;
    }
    if (0.0 <= fVar1) goto LAB_0050108c;
    fStack_4 = 0.0;
  }
  if ((*(byte *)(iVar8 + 0x36) & 0xf8) == 0) {
    if (0.001 <= *(float *)(in_ECX + 0x1c)) {
      sVar5 = FUN_00540080();
      sVar7 = FUN_005403f0();
    }
    else {
      sVar7 = FUN_005403f0();
      sVar5 = FUN_00540080();
      sVar7 = sVar7 - sVar5;
      sVar5 = 0;
    }
  }
  else {
    sVar7 = SUB42(fStack_4,0);
    sVar5 = sVar7;
  }
  fVar1 = fStack_4;
  if (0 < sVar7) {
    fVar1 = 0.1;
  }
  if (0 < sVar5) {
    fVar1 = -0.05;
  }
  fVar2 = *(float *)(iVar8 + 0x9c4) * 2.9411764;
  if (1.0 < fVar2) {
    fVar2 = 1.0;
  }
  else if (fVar2 < 0.0) {
    fVar2 = 0.0;
  }
  fVar3 = _DAT_00b6ba90 * fVar2 + _DAT_008cbfac;
  fStack_4 = _DAT_008cbfbc * fStack_4 + _DAT_00b6ba94 * fVar2 + _DAT_008cbfb4 + fVar1;
  if (*(float *)(in_ECX + 0x22c) < 0.0) {
    *(float *)(in_ECX + 0x22c) = fStack_4;
  }
  if (fStack_4 < *(float *)(in_ECX + 0x22c)) {
    fVar1 = *(float *)(in_ECX + 0x22c) - 0.0053333323;
    if (fVar1 < fStack_4) goto LAB_00501210;
  }
  else {
    fVar1 = *(float *)(in_ECX + 0x22c) + 0.0053333323;
    if (fStack_4 < fVar1) goto LAB_00501210;
  }
  fStack_4 = fVar1;
LAB_00501210:
  *(float *)(in_ECX + 0x22c) = fStack_4;
  thunk_FUN_00401f7e(1,*(undefined2 *)(in_ECX + 0xe0),*(undefined2 *)(in_ECX + 0xdc),0,fStack_4,
                     fVar3,0x40600000);
  return;
}

