/*
 * Decompiled function
 * Entry address: 0x5fc800
 * Signature: undefined FUN_005fc800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005fba60 @ 0x5fba60 | (global)
 * CALLEE: FUN_005fc4a0 @ 0x5fc4a0 | (global)
 * CALLEE: FUN_005fb790 @ 0x5fb790 | (global)
 * CALLEE: thunk_FUN_0156aa10 @ 0x464d50 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005fc800(void)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  char cVar4;
  
  iVar3 = 0;
  puVar2 = &DAT_00c09950;
  do {
    if ((&DAT_00c098e0)[iVar3] != '\0') {
      FUN_005fba60();
      FUN_005fc4a0();
      cVar4 = *(int *)(puVar2 + -0x24) != 0;
      if (*(int *)(puVar2 + -0x20) != 0) {
        cVar4 = cVar4 + '\x01';
      }
      if (*(int *)(puVar2 + -0x1c) != 0) {
        cVar4 = cVar4 + '\x01';
      }
      if (*(int *)(puVar2 + -0x18) != 0) {
        cVar4 = cVar4 + '\x01';
      }
      if (*(int *)(puVar2 + -0x14) != 0) {
        cVar4 = cVar4 + '\x01';
      }
      if (*(int *)(puVar2 + -0x10) != 0) {
        cVar4 = cVar4 + '\x01';
      }
      if (*(int *)(puVar2 + -0xc) != 0) {
        cVar4 = cVar4 + '\x01';
      }
      if (*(int *)(puVar2 + -8) != 0) {
        cVar4 = cVar4 + '\x01';
      }
      if ((cVar4 == '\0') && ((&DAT_00c098e0)[iVar3] != '\0')) {
        (&DAT_00c098e0)[iVar3] = 0;
        FUN_005fb790();
      }
    }
    puVar2 = puVar2 + 0x2d4;
    iVar3 = iVar3 + 1;
  } while ((int)puVar2 < 0xc0aff0);
  cVar4 = thunk_FUN_0156aa10();
  if ((cVar4 == '\0') || (DAT_00c098e8 != '\0')) {
    cVar4 = thunk_FUN_0156aa10();
    if ((cVar4 == '\0') && (DAT_00c098e8 != '\0')) {
      DAT_00c098ec = 0;
      uVar1 = 0xffffffff;
    }
    else {
      cVar4 = thunk_FUN_0156aa10();
      if ((cVar4 == '\0') || (DAT_00c098ec != 8)) {
        cVar4 = thunk_FUN_0156aa10();
        if (cVar4 == '\0') goto LAB_005fc98d;
        goto LAB_005fc8e3;
      }
      uVar1 = 0xffffffff;
    }
  }
  else {
    DAT_00c098ec = 0;
LAB_005fc8e3:
    uVar1 = 9;
  }
  if ((DAT_00c098e0 != '\0') && (DAT_00c09bf0 == '\0')) {
    DAT_00c09be8 = uVar1;
  }
  if ((DAT_00c098e1 != '\0') && (DAT_00c09ec4 == '\0')) {
    DAT_00c09ebc = uVar1;
  }
  if ((DAT_00c098e2 != '\0') && (DAT_00c0a198 == '\0')) {
    _DAT_00c0a190 = uVar1;
  }
  if ((DAT_00c098e3 != '\0') && (DAT_00c0a46c == '\0')) {
    _DAT_00c0a464 = uVar1;
  }
  if (((char)DAT_00c098e4 != '\0') && (DAT_00c0a740 == '\0')) {
    _DAT_00c0a738 = uVar1;
  }
  if (((char)((uint)DAT_00c098e4 >> 8) != '\0') && (DAT_00c0aa14 == '\0')) {
    _DAT_00c0aa0c = uVar1;
  }
  if (((char)((uint)DAT_00c098e4 >> 0x10) != '\0') && (DAT_00c0ace8 == '\0')) {
    _DAT_00c0ace0 = uVar1;
  }
  if (((char)((uint)DAT_00c098e4 >> 0x18) != '\0') && (DAT_00c0afbc == '\0')) {
    _DAT_00c0afb4 = uVar1;
  }
LAB_005fc98d:
  cVar4 = thunk_FUN_0156aa10();
  DAT_00c098e8 = cVar4 != '\0';
  if (cVar4 == '\0') {
    DAT_00c098ec = 0;
  }
  return;
}

