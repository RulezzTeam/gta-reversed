/*
 * Decompiled function
 * Entry address: 0x4f5700
 * Signature: undefined FUN_004f5700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef520 @ 0x4ef520 | (global)
 * CALLEE: FUN_004efc60 @ 0x4efc60 | (global)
 * CALLEE: FUN_004f55c0 @ 0x4f55c0 | (global)
 * CALLEE: FUN_004f4e60 @ 0x4f4e60 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: undefined2 | undefined2
 * TYPE: char | char
 */

void FUN_004f5700(void)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  int in_ECX;
  int iVar4;
  
  *(undefined1 *)(in_ECX + 0xa7) = 0;
  DAT_00b6b990 = *(undefined4 *)(*(int *)(in_ECX + 4) + 0x460);
  cVar1 = *(char *)(in_ECX + 0x80);
  if ((cVar1 == '\0') || (cVar1 == '\x01')) {
    *(undefined1 *)(in_ECX + 0xaa) = 0;
    *(undefined4 *)(in_ECX + 0xac) = 0;
    *(undefined2 *)(in_ECX + 0x148) = 0xffff;
    *(undefined2 *)(in_ECX + 0x14a) = 0xffff;
    *(float *)(in_ECX + 0xd8) = (float)(int)*(char *)(DAT_00bd00f8 + 0x4d);
    sVar2 = FUN_004ef520(0x28);
    if (sVar2 != 0) {
      FUN_004efc60(0x28,0);
    }
    if (*(short *)(in_ECX + 0xdc) == -1) {
      return;
    }
    if (*(short *)(in_ECX + 0xde) == -1) {
      return;
    }
    if (*(short *)(in_ECX + 0xe0) == -1) {
      uVar3 = FUN_004f4e60(*(short *)(in_ECX + 0xdc));
      *(undefined2 *)(in_ECX + 0xe0) = uVar3;
    }
    cVar1 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0xde),0x28);
    if (cVar1 == '\0') {
      FUN_004d88a0(*(undefined2 *)(in_ECX + 0xde),0x28);
    }
    if ((*(char *)(in_ECX + 0xa9) == '\x01') && (*(short *)(in_ECX + 0xe0) != -1)) {
      iVar4 = 0;
      do {
        if ((short)iVar4 != 2) {
          FUN_004f55c0(iVar4);
        }
        iVar4 = iVar4 + 1;
      } while ((short)iVar4 < 0xc);
      *(undefined1 *)(in_ECX + 0xa9) = 6;
      return;
    }
    iVar4 = 0;
    do {
      FUN_004f55c0(iVar4);
      iVar4 = iVar4 + 1;
    } while ((short)iVar4 < 0xc);
    *(undefined1 *)(in_ECX + 0xa9) = 0;
    return;
  }
  if (((cVar1 == '\x05') || (cVar1 == '\x04')) || (cVar1 == '\x06')) {
    iVar4 = 0;
    do {
      FUN_004f55c0(iVar4);
      iVar4 = iVar4 + 1;
    } while ((short)iVar4 < 0xc);
    if ((*(short *)(in_ECX + 0xde) != -1) &&
       (cVar1 = FUN_004d88c0(*(short *)(in_ECX + 0xde),0x28), cVar1 == '\0')) {
      sVar2 = FUN_004ef520(0x28);
      if (sVar2 != 0) {
        FUN_004efc60(0x28,0);
      }
      FUN_004d88a0(*(undefined2 *)(in_ECX + 0xde),0x28);
    }
    if ((*(short *)(in_ECX + 0xdc) != -1) && (*(short *)(in_ECX + 0xe0) == -1)) {
      uVar3 = FUN_004f4e60(*(short *)(in_ECX + 0xdc));
      *(undefined2 *)(in_ECX + 0xe0) = uVar3;
    }
    *(undefined4 *)(in_ECX + 0x22c) = 0xbf800000;
    *(undefined4 *)(in_ECX + 0x230) = 0xc2c80000;
    return;
  }
  if (cVar1 == '\x02') {
    *(float *)(in_ECX + 0xd8) = (float)(int)*(char *)(DAT_00bd00f8 + 0x4d);
    sVar2 = FUN_004ef520(0x28);
    if (sVar2 != 0) {
      FUN_004efc60(0x28,0);
    }
    iVar4 = 0;
    do {
      FUN_004f55c0(iVar4);
      iVar4 = iVar4 + 1;
    } while ((short)iVar4 < 0xc);
    if (*(short *)(in_ECX + 0xe0) != -1) goto LAB_004f57c2;
    sVar2 = *(short *)(in_ECX + 0xdc);
  }
  else {
    if (cVar1 == '\x03') {
      *(float *)(in_ECX + 0xd8) = (float)(int)*(char *)(DAT_00bd00f8 + 0x4d);
      if (*(short *)(in_ECX + 0xe0) != -1) {
        return;
      }
      uVar3 = FUN_004f4e60(*(undefined2 *)(in_ECX + 0xdc));
      *(undefined2 *)(in_ECX + 0xe0) = uVar3;
      return;
    }
    if (cVar1 == '\b') {
      *(float *)(in_ECX + 0xd8) = (float)(int)*(char *)(DAT_00bd00f8 + 0x4d);
      sVar2 = FUN_004ef520(0x28);
      if (sVar2 != 0) {
        FUN_004efc60(0x28,0);
      }
      if (*(short *)(in_ECX + 0xe0) == -1) {
        uVar3 = FUN_004f4e60(*(undefined2 *)(in_ECX + 0xdc));
        *(undefined2 *)(in_ECX + 0xe0) = uVar3;
      }
      cVar1 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0xde),0x28);
      if (cVar1 != '\0') {
        return;
      }
      FUN_004d88a0(*(undefined2 *)(in_ECX + 0xde),0x28);
      return;
    }
    if (cVar1 != '\t') {
      return;
    }
    *(float *)(in_ECX + 0xd8) = (float)(int)*(char *)(DAT_00bd00f8 + 0x4d);
    sVar2 = FUN_004ef520(0x28);
    if (sVar2 != 0) {
      FUN_004efc60(0x28,0);
    }
    iVar4 = 0;
    do {
      FUN_004f55c0(iVar4);
      iVar4 = iVar4 + 1;
    } while ((short)iVar4 < 0xc);
    if ((*(short *)(in_ECX + 0xe0) != -1) || (sVar2 = *(short *)(in_ECX + 0xdc), sVar2 == -1))
    goto LAB_004f57c2;
  }
  uVar3 = FUN_004f4e60(sVar2);
  *(undefined2 *)(in_ECX + 0xe0) = uVar3;
LAB_004f57c2:
  cVar1 = FUN_004d88c0(*(undefined2 *)(in_ECX + 0xde),0x28);
  if (cVar1 != '\0') {
    return;
  }
  FUN_004d88a0(*(undefined2 *)(in_ECX + 0xde),0x28);
  return;
}

