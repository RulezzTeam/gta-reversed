/*
 * Decompiled function
 * Entry address: 0x4fa3f0
 * Signature: undefined FUN_004fa3f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f4d10 @ 0x4f4d10 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * CALLEE: FUN_004fa1c0 @ 0x4fa1c0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: undefined2 | undefined2
 */

void FUN_004fa3f0(void)

{
  float fVar1;
  char cVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  int in_ECX;
  float fVar6;
  float fVar7;
  float10 fVar8;
  float fVar9;
  float fStack_4;
  
  if (*(short *)(in_ECX + 0xe0) == -1) {
    sVar3 = FUN_004f4d10(*(undefined2 *)(in_ECX + 0xdc));
    *(short *)(in_ECX + 0xe0) = sVar3;
    if (sVar3 == -1) {
      return;
    }
  }
  cVar2 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0xdc),*(undefined2 *)(in_ECX + 0xe0));
  if (cVar2 == '\0') {
    sVar3 = *(short *)(in_ECX + 0xe0) + -7;
    if (((-1 < sVar3) && (sVar3 < 10)) && ((&DAT_00b6b9a0)[sVar3 * 2] == *(short *)(in_ECX + 0xdc)))
    {
      return;
    }
    uVar4 = FUN_004f4d10(*(undefined2 *)(in_ECX + 0xdc));
    *(undefined2 *)(in_ECX + 0xe0) = uVar4;
    return;
  }
  fVar9 = DAT_008cbf14;
  fVar6 = DAT_008cbf08;
  fVar7 = DAT_00b6ba78;
  if (*(short *)(in_ECX + 0xdc) == 0x85) {
    fVar9 = DAT_008cbf38;
    fVar6 = DAT_008cbf2c;
    fVar7 = DAT_00b6ba84;
  }
  iVar5 = *(int *)((int)fStack_4 + 0x10);
  if ((*(byte *)(iVar5 + 0x5b9) & 1) == 0) {
    fVar1 = *(float *)(iVar5 + 0x5a4);
    if (*(float *)(iVar5 + 0x5a4) < 0.0) {
      fVar1 = -fVar1;
    }
    if (fVar1 <= 1.0) {
      fVar1 = *(float *)(iVar5 + 0x5a4);
      if (*(float *)(iVar5 + 0x5a4) < 0.0) {
        fVar1 = -fVar1;
      }
      if (fVar1 < 0.0) goto LAB_004fa53c;
    }
    fVar1 = *(float *)(iVar5 + 0x5a4);
    if (*(float *)(iVar5 + 0x5a4) < 0.0) {
      fVar1 = -fVar1;
    }
    if (fVar1 <= 1.0) {
      fStack_4 = *(float *)(iVar5 + 0x5a4);
      if (*(float *)(iVar5 + 0x5a4) < 0.0) {
        fStack_4 = -fStack_4;
      }
      if (fStack_4 < 1e-05) {
        fVar9 = -100.0;
        goto LAB_004fa5dc;
      }
    }
    else {
      fStack_4 = 1.0;
    }
    fVar8 = (float10)FUN_004d9e50(fStack_4);
    fVar9 = (float)(fVar8 * (float10)20.0 + (float10)fVar9);
  }
  else {
LAB_004fa53c:
    fStack_4 = 0.0;
    fVar9 = -100.0;
  }
LAB_004fa5dc:
  sVar3 = 0;
  do {
    iVar5 = *(int *)(iVar5 + 0x5d0);
    sVar3 = sVar3 + 1;
  } while (iVar5 != 0);
  FUN_004fa1c0(2,*(undefined2 *)(in_ECX + 0xe0),2,
               (fStack_4 * fVar7 + fVar6) * *(float *)(&DAT_008cbf54 + ((int)sVar3 % 5) * 4),fVar9);
  return;
}

