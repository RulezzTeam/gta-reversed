/*
 * Decompiled function
 * Entry address: 0x4ffdc0
 * Signature: undefined FUN_004ffdc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f4d10 @ 0x4f4d10 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_004f60b0 @ 0x4f60b0 | (global)
 * CALLEE: FUN_004f9710 @ 0x4f9710 | (global)
 * TYPE: int * | int
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: undefined2 | undefined2
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ffdc0(void)

{
  int *piVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  char cVar6;
  short sVar7;
  undefined2 uVar8;
  int in_ECX;
  bool bVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  float fStack_4;
  
  fVar15 = fStack_4;
  if (*(short *)(in_ECX + 0xe0) == -1) {
    sVar7 = FUN_004f4d10(*(undefined2 *)(in_ECX + 0xdc));
    *(short *)(in_ECX + 0xe0) = sVar7;
    if (sVar7 == -1) {
      return;
    }
  }
  cVar6 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0xdc),*(undefined2 *)(in_ECX + 0xe0));
  if (cVar6 == '\0') {
    sVar7 = *(short *)(in_ECX + 0xe0) + -7;
    if (((sVar7 < 0) || (9 < sVar7)) ||
       (cVar6 = DAT_00b6bac8, (&DAT_00b6b9a0)[sVar7 * 2] != *(short *)(in_ECX + 0xdc))) {
      uVar8 = FUN_004f4d10(*(undefined2 *)(in_ECX + 0xdc));
      *(undefined2 *)(in_ECX + 0xe0) = uVar8;
      *(undefined1 *)(in_ECX + 0xa9) = 0;
      return;
    }
  }
  else {
    fVar2 = *(float *)((int)fStack_4 + 0x1c) / *(float *)(*(int *)((int)fStack_4 + 0x14) + 0x58);
    piVar1 = (int *)((int)fStack_4 + 0x10);
    fVar14 = fVar2;
    if (fVar2 < 0.0) {
      fVar14 = -fVar2;
    }
    if (1.0 <= fVar14) {
      fVar2 = 1.0;
    }
    else if (fVar2 < 0.0) {
      fVar2 = -fVar2;
    }
    fStack_4 = fVar2;
    if (fVar2 <= 0.0) {
      fStack_4 = 0.0;
    }
    fVar14 = (float)*(byte *)(*piVar1 + 0x804);
    fVar10 = (float10)FUN_004d9e50(fVar14 * 0.25 * fStack_4);
    fVar2 = (float)(fVar10 * (float10)20.0 + (float10)*(float *)(in_ECX + 0xd8) +
                   (float10)_DAT_008cbebc);
    fVar3 = (float10)_DAT_00b6ba6c;
    fVar11 = (float10)_DAT_00b6ba6c;
    fVar10 = (float10)_DAT_008cbd5c;
    fVar12 = (float10)fsin((float10)*(float *)(*(int *)((int)fVar15 + 0x10) + 0x648));
    if (fVar12 < (float10)0.0) {
      fVar12 = -fVar12;
    }
    fVar4 = (float10)_DAT_008cbd60;
    bVar9 = *(char *)(*(int *)((int)fVar15 + 0x10) + 0x834) == '\0';
    if (bVar9) {
      fVar15 = 0.0;
    }
    else {
      fVar13 = (float10)FUN_004f60b0(fStack_4);
      fVar15 = (float)fVar13;
    }
    cVar6 = !bVar9;
    fVar13 = (float10)FUN_004d9e50(fVar15);
    fVar15 = (float)(fVar13 * (float10)20.0 + (float10)*(float *)(in_ECX + 0xd8) +
                    (float10)_DAT_008cbec0);
    fVar5 = _DAT_00b6ba70 * fStack_4 + _DAT_008cbd64;
    FUN_004f9710(1,*(undefined2 *)(in_ECX + 0xe0),0,fVar2,
                 (float)((fVar12 * fVar4 + (float10)1.0) *
                        (fVar11 * (float10)fStack_4 + (float10)fVar14 * fVar3 * (float10)0.125 +
                        fVar10)));
    FUN_004f9710(2,*(undefined2 *)(in_ECX + 0xe0),1,fVar15,fVar5);
    if ((!(bool)cVar6) && (DAT_00b6bac8 != '\0')) {
      FUN_004f9710(3,*(undefined2 *)(in_ECX + 0xe0),1,fVar2,0x3f800000);
    }
  }
  DAT_00b6bac8 = cVar6;
  return;
}

