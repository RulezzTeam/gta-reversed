/*
 * Decompiled function
 * Entry address: 0x4fcf40
 * Signature: undefined FUN_004fcf40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004fa630 @ 0x4fa630 | (global)
 * CALLEE: FUN_004f55c0 @ 0x4f55c0 | (global)
 * CALLEE: FUN_004f87d0 @ 0x4f87d0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fcf40(void)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  
  cVar1 = *(char *)(in_ECX + 0x80);
  *(undefined1 *)(in_ECX + 0xa7) = 0;
  if ((cVar1 == '\0') || (cVar1 == '\x01')) {
    cVar1 = *(char *)(DAT_00bd00f8 + 0x4d);
    iVar2 = 0;
    *(undefined4 *)(in_ECX + 0x23c) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x240) = 0x3f800000;
    *(float *)(in_ECX + 0xd8) = (float)(int)cVar1 - _DAT_008cbd50;
    if (*(char *)(in_ECX + 0xa9) == '\x06') {
      do {
        if ((short)iVar2 != 2) {
          FUN_004f55c0(iVar2);
        }
        iVar2 = iVar2 + 1;
      } while ((short)iVar2 < 0xc);
      *(undefined1 *)(in_ECX + 0xa9) = 1;
    }
    else {
      do {
        FUN_004f55c0(iVar2);
        iVar2 = iVar2 + 1;
      } while ((short)iVar2 < 0xc);
      if (*(char *)(in_ECX + 0xa9) != '\0') {
        *(undefined1 *)(in_ECX + 0xa9) = 10;
      }
    }
    FUN_004f87d0(0xffffffff,0x3f800000,0xc2c80000);
    *(undefined1 *)(in_ECX + 0xaa) = 0;
  }
  else {
    if (((cVar1 == '\x05') || (cVar1 == '\x04')) || (cVar1 == '\x06')) {
      iVar2 = 0;
      do {
        FUN_004f55c0(iVar2);
        iVar2 = iVar2 + 1;
      } while ((short)iVar2 < 0xc);
      *(undefined4 *)(in_ECX + 0x22c) = 0xbf800000;
      *(undefined4 *)(in_ECX + 0x230) = 0xc2c80000;
      DAT_00b6b990 = 0;
      return;
    }
    if (cVar1 != '\x02') {
      if (cVar1 == '\b') {
        FUN_004fa630(0xffffffff,0x3f800000,0xc2c80000);
        DAT_00b6b990 = 0;
        return;
      }
      if (cVar1 == '\t') {
        *(float *)(in_ECX + 0xd8) = (float)(int)*(char *)(DAT_00bd00f8 + 0x4d) - _DAT_008cbd50;
        DAT_00b6b990 = 0;
        return;
      }
    }
  }
  DAT_00b6b990 = 0;
  return;
}

