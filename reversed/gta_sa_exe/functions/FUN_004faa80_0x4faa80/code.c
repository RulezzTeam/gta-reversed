/*
 * Decompiled function
 * Entry address: 0x4faa80
 * Signature: undefined FUN_004faa80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f4d10 @ 0x4f4d10 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004f55c0 @ 0x4f55c0 | (global)
 * CALLEE: FUN_004f5080 @ 0x4f5080 | (global)
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * CALLEE: FUN_004f93c0 @ 0x4f93c0 | (global)
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004faa80(void)

{
  float10 fVar1;
  float fVar2;
  char cVar3;
  short sVar4;
  undefined2 uVar5;
  int in_ECX;
  int iVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fStack_4;
  
  if (*(short *)(in_ECX + 0xe0) == -1) {
    sVar4 = FUN_004f4d10(*(undefined2 *)(in_ECX + 0xdc));
    *(short *)(in_ECX + 0xe0) = sVar4;
    if (sVar4 == -1) {
      return;
    }
  }
  fVar8 = (float)(uint)*(ushort *)(in_ECX + 0xe0);
  cVar3 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0xdc));
  if (cVar3 == '\0') {
    sVar4 = *(short *)(in_ECX + 0xe0) + -7;
    if (((-1 < sVar4) && (sVar4 < 10)) && ((&DAT_00b6b9a0)[sVar4 * 2] == *(short *)(in_ECX + 0xdc)))
    {
      return;
    }
    uVar5 = FUN_004f4d10(*(undefined2 *)(in_ECX + 0xdc));
    *(undefined2 *)(in_ECX + 0xe0) = uVar5;
    *(undefined1 *)(in_ECX + 0xa9) = 0;
    return;
  }
  if (*(char *)(in_ECX + 0xa8) != '\0') {
    iVar6 = 0;
    do {
      FUN_004f55c0(iVar6);
      iVar6 = iVar6 + 1;
    } while ((short)iVar6 < 0xc);
    return;
  }
  fVar2 = *(float *)(*(int *)((int)fStack_4 + 0x10) + 0x84c) * 4.5454545;
  if ((DAT_00b6b990 == 0) || (*(char *)(in_ECX + 0xa5) == '\0')) {
    *(undefined2 *)((int)fStack_4 + 0x20) = 0;
    *(undefined2 *)((int)fStack_4 + 0x22) = 0;
  }
  else {
    FUN_004f5080(fStack_4);
  }
  if (0 < *(short *)((int)fStack_4 + 0x20)) {
    fVar8 = 0.1;
  }
  if (0 < *(short *)((int)fStack_4 + 0x22)) {
    fVar8 = -0.05;
  }
  iVar6 = *(int *)(*(int *)((int)fStack_4 + 0x10) + 0x14);
  fVar9 = ((1.0 - ((*(float *)(iVar6 + 0x24) + *(float *)(iVar6 + 0x20)) * 0.0 +
                  *(float *)(iVar6 + 0x28))) * 0.5) / _DAT_008cbf6c;
  if (1.0 <= fVar9) {
    fVar9 = 1.0;
  }
  if (fVar2 <= 1.0) {
    fStack_4 = fVar2;
    if (0.2 <= fVar2) goto LAB_004fac1c;
    fVar2 = 0.0;
  }
  else {
    fStack_4 = 1.0;
LAB_004fac1c:
    fVar2 = (fStack_4 - 0.2) * 1.25;
  }
  if (fVar2 <= 0.2) {
    fVar2 = 0.2;
  }
  fVar7 = (float10)FUN_004d9e50(fVar2);
  fVar1 = (float10)_DAT_008cbf68;
  fVar8 = fVar9 * 0.2 + fVar2 * 0.19999999 + fVar8 + 0.8;
  if (*(float *)(in_ECX + 0x22c) < 0.0) {
    *(float *)(in_ECX + 0x22c) = fVar8;
  }
  if (fVar8 < *(float *)(in_ECX + 0x22c)) {
    fStack_4 = *(float *)(in_ECX + 0x22c) - 0.0053333323;
    if (fVar8 <= fStack_4) goto LAB_004fad08;
  }
  else {
    fStack_4 = *(float *)(in_ECX + 0x22c) + 0.0053333323;
    if (fStack_4 <= fVar8) goto LAB_004fad08;
  }
  fStack_4 = fVar8;
LAB_004fad08:
  *(float *)(in_ECX + 0x22c) = fStack_4;
  FUN_004f93c0(2,*(undefined2 *)(in_ECX + 0xe0),0,(float)(fVar7 * (float10)20.0 + fVar1),fStack_4);
  return;
}

