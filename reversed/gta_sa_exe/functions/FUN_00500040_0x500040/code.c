/*
 * Decompiled function
 * Entry address: 0x500040
 * Signature: undefined FUN_00500040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_004f60b0 @ 0x4f60b0 | (global)
 * CALLEE: FUN_004f9710 @ 0x4f9710 | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00500040(void)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int in_ECX;
  bool bVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fStack_4;
  
  fVar6 = fStack_4;
  cVar7 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0xdc),*(undefined2 *)(in_ECX + 0xe0));
  if (cVar7 != '\0') {
    iVar2 = *(int *)((int)fStack_4 + 0x10);
    if (((5.0 < *(float *)(iVar2 + 0x818)) && (_DAT_00b6bad0 * *(float *)(iVar2 + 0x820) < 0.0)) &&
       (_DAT_00b6bacc == 0.0)) {
      _DAT_00b6bacc = 6.0;
    }
    _DAT_00b6bacc = _DAT_00b6bacc - 0.7;
    if (_DAT_00b6bacc < 0.0) {
      _DAT_00b6bacc = 0.0;
    }
    fStack_4 = *(float *)((int)fStack_4 + 0x1c) / *(float *)(*(int *)((int)fStack_4 + 0x14) + 0x58);
    fVar1 = fStack_4;
    if (fStack_4 < 0.0) {
      fVar1 = -fStack_4;
    }
    if (1.0 <= fVar1) {
      fStack_4 = 1.0;
    }
    else if (fStack_4 < 0.0) {
      fStack_4 = -fStack_4;
    }
    if (fStack_4 <= 0.0) {
      fStack_4 = 0.0;
    }
    fVar13 = (float)*(byte *)(iVar2 + 0x804);
    fVar9 = (float10)FUN_004d9e50(fVar13 * 0.25 * fStack_4);
    iVar2 = *(int *)((int)fVar6 + 0x10);
    fVar1 = (float)(fVar9 * (float10)20.0 + (float10)*(float *)(in_ECX + 0xd8) +
                   (float10)_DAT_008cbebc);
    fVar3 = (float10)_DAT_00b6ba6c;
    fVar10 = (float10)_DAT_00b6ba6c;
    fVar9 = (float10)_DAT_008cbd5c;
    fVar11 = (float10)fsin((float10)*(float *)(iVar2 + 0x648));
    if (fVar11 < (float10)0.0) {
      fVar11 = -fVar11;
    }
    fVar4 = (float10)_DAT_008cbd60;
    bVar8 = *(char *)(iVar2 + 0x834) == '\0';
    if (bVar8) {
      fVar14 = 0.0;
    }
    else {
      fVar12 = (float10)FUN_004f60b0(fStack_4);
      fVar14 = (float)fVar12;
    }
    bVar8 = !bVar8;
    fVar12 = (float10)FUN_004d9e50(fVar14);
    fVar14 = (float)(fVar12 * (float10)20.0 + (float10)*(float *)(in_ECX + 0xd8) +
                    (float10)_DAT_008cbec0);
    fVar5 = _DAT_00b6ba70 * fStack_4 + _DAT_008cbd64;
    FUN_004f9710(1,*(undefined2 *)(in_ECX + 0xe0),0,fVar1,
                 (float)((fVar11 * fVar4 + (float10)1.0) *
                        (fVar10 * (float10)fStack_4 + (float10)fVar13 * fVar3 * (float10)0.125 +
                        fVar9)));
    FUN_004f9710(2,*(undefined2 *)(in_ECX + 0xe0),1,fVar14,fVar5);
    if ((!bVar8) && (DAT_00b6bac9 != '\0')) {
      FUN_004f9710(3,*(undefined2 *)(in_ECX + 0xe0),1,fVar1,0x3f800000);
    }
    _DAT_00b6bad0 = *(float *)(*(int *)((int)fVar6 + 0x10) + 0x820);
    DAT_00b6bac9 = bVar8;
  }
  return;
}

