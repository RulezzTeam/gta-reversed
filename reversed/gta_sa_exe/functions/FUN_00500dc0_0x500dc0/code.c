/*
 * Decompiled function
 * Entry address: 0x500dc0
 * Signature: undefined FUN_00500dc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f4d10 @ 0x4f4d10 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004f55c0 @ 0x4f55c0 | (global)
 * CALLEE: FUN_004d9d90 @ 0x4d9d90 | (global)
 * CALLEE: thunk_FUN_00401f7e @ 0x4fad40 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: float10 | float10
 */

void FUN_00500dc0(void)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  int in_ECX;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float fStack_4;
  
  if (*(short *)(in_ECX + 0xe0) == -1) {
    sVar2 = FUN_004f4d10(*(undefined2 *)(in_ECX + 0xdc));
    *(short *)(in_ECX + 0xe0) = sVar2;
    if (sVar2 == -1) {
      return;
    }
  }
  cVar1 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0xdc),*(undefined2 *)(in_ECX + 0xe0));
  if (cVar1 == '\0') {
    sVar2 = *(short *)(in_ECX + 0xe0) + -7;
    if (((sVar2 < 0) || (9 < sVar2)) || ((&DAT_00b6b9a0)[sVar2 * 2] != *(short *)(in_ECX + 0xdc))) {
      uVar3 = FUN_004f4d10(*(undefined2 *)(in_ECX + 0xdc));
      *(undefined2 *)(in_ECX + 0xe0) = uVar3;
      *(undefined1 *)(in_ECX + 0xa9) = 0;
      return;
    }
  }
  else {
    if (*(char *)(in_ECX + 0xa8) != '\0') {
      iVar4 = 0;
      do {
        FUN_004f55c0(iVar4);
        iVar4 = iVar4 + 1;
      } while ((short)iVar4 < 0xc);
      return;
    }
    fStack_4 = ABS(*(float *)(in_ECX + 0x1c) / *(float *)(*(int *)(in_ECX + 0x14) + 0x58));
    if ((1.0 < fStack_4) || (0.0 <= fStack_4)) {
      if (1.0 < fStack_4) {
        fStack_4 = 1.0;
      }
    }
    else {
      fStack_4 = 0.0;
    }
    fVar5 = (float10)FUN_004d9d90(fStack_4,4,&DAT_008cc0a4);
    fVar6 = (float10)FUN_004d9d90(fStack_4,4,&DAT_008cbf8c);
    thunk_FUN_00401f7e(2,*(undefined2 *)(in_ECX + 0xe0),*(undefined2 *)(in_ECX + 0xdc),0,
                       (float)fVar6,(float)fVar5,0x3f800000);
  }
  return;
}

