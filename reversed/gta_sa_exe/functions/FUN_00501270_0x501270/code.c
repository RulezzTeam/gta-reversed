/*
 * Decompiled function
 * Entry address: 0x501270
 * Signature: undefined FUN_00501270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f4d10 @ 0x4f4d10 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004ef2b0 @ 0x4ef2b0 | (global)
 * CALLEE: FUN_004ef1c0 @ 0x4ef1c0 | (global)
 * CALLEE: FUN_004d9d90 @ 0x4d9d90 | (global)
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * CALLEE: thunk_FUN_00401f7e @ 0x4fad40 | (global)
 * CALLEE: FUN_004f55c0 @ 0x4f55c0 | (global)
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00501270(void)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  int in_ECX;
  int iVar4;
  float10 fVar5;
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
  else if (((*(byte *)(*(int *)(in_ECX + 0x10) + 0x428) & 0x10) == 0) ||
          (*(char *)(in_ECX + 0xa8) != '\0')) {
    iVar4 = 0;
    do {
      FUN_004f55c0(iVar4);
      iVar4 = iVar4 + 1;
    } while ((short)iVar4 < 0xc);
  }
  else {
    if ((*(int *)(in_ECX + 0x14) == 0) ||
       ((fStack_4 = ABS(*(float *)(in_ECX + 0x1c) / *(float *)(*(int *)(in_ECX + 0x14) + 0x58)),
        fStack_4 <= 1.0 && (fStack_4 < 0.0)))) {
      fStack_4 = 0.0;
    }
    else if (1.0 < fStack_4) {
      fStack_4 = 1.0;
    }
    if ((*(byte *)(*(int *)(in_ECX + 4) + 0x36) & 0xf8) == 0x20) {
      fStack_4 = 0.0;
    }
    if (0.05 <= fStack_4) {
      fVar5 = (float10)FUN_004d9d90(fStack_4,4,&DAT_008cbfd8);
      fVar5 = (float10)FUN_004d9e50((float)fVar5);
      thunk_FUN_00401f7e(1,*(undefined2 *)(in_ECX + 0xe0),*(undefined2 *)(in_ECX + 0xdc),0,
                         _DAT_00b6ba9c * fStack_4 + _DAT_008cbfd0,
                         (float)(fVar5 * (float10)20.0 + (float10)_DAT_008cbfcc),0x40000000);
      return;
    }
    if (*(int *)(in_ECX + 0xf0) != 0) {
      FUN_004ef2b0(4,0);
      FUN_004ef1c0();
      *(undefined4 *)(in_ECX + 0xf0) = 0;
      return;
    }
  }
  return;
}

