/*
 * Decompiled function
 * Entry address: 0x4fd0b0
 * Signature: undefined FUN_004fd0b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00506f70 @ 0x506f70 | (global)
 * CALLEE: FUN_004f55c0 @ 0x4f55c0 | (global)
 * CALLEE: FUN_004f8360 @ 0x4f8360 | (global)
 * CALLEE: FUN_004ef2b0 @ 0x4ef2b0 | (global)
 * CALLEE: FUN_004ef1c0 @ 0x4ef1c0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_004fd0b0(void)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  
  if (*(char *)(in_ECX + 0xa5) != '\0') {
    cVar1 = *(char *)(in_ECX + 0x9b);
    if (((cVar1 == '\0') || (cVar1 == '\x02')) || (cVar1 == '\x03')) {
      FUN_00506f70(in_ECX + 0x80,0);
    }
    DAT_00b6b98c = 0;
    DAT_00b6b99c = 0;
  }
  switch(*(undefined1 *)(in_ECX + 0x80)) {
  case 0:
  case 1:
  case 2:
    iVar2 = 0;
    do {
      FUN_004f55c0(iVar2);
      iVar2 = iVar2 + 1;
    } while ((short)iVar2 < 0xc);
    break;
  case 3:
  case 4:
  case 5:
  case 6:
  case 8:
  case 9:
    iVar2 = 0;
    do {
      FUN_004f55c0(iVar2);
      iVar2 = iVar2 + 1;
    } while ((short)iVar2 < 0xc);
  }
  FUN_004f8360(0xffffffff,0x3f800000,0xc2c80000);
  if (*(int *)(in_ECX + 0x158) != 0) {
    FUN_004ef2b0(4,0);
    FUN_004ef1c0();
    *(undefined4 *)(in_ECX + 0x158) = 0;
    *(undefined2 *)(in_ECX + 0x156) = 0xffff;
  }
  if (*(int *)(in_ECX + 0x160) != 0) {
    FUN_004ef2b0(4,0);
    FUN_004ef1c0();
    *(undefined4 *)(in_ECX + 0x160) = 0;
    *(undefined2 *)(in_ECX + 0x15c) = 0xffff;
  }
  if (*(int *)(in_ECX + 0x168) != 0) {
    FUN_004ef2b0(4,0);
    FUN_004ef1c0();
    *(undefined4 *)(in_ECX + 0x168) = 0;
    *(undefined2 *)(in_ECX + 0x164) = 0xffff;
  }
  if (*(int *)(in_ECX + 0x170) != 0) {
    FUN_004ef2b0(4,0);
    FUN_004ef1c0();
    *(undefined4 *)(in_ECX + 0x170) = 0;
    *(undefined2 *)(in_ECX + 0x16c) = 0xffff;
  }
  if (*(int *)(in_ECX + 0x178) != 0) {
    FUN_004ef2b0(4,0);
    FUN_004ef1c0();
    *(undefined4 *)(in_ECX + 0x178) = 0;
  }
  if (*(int *)(in_ECX + 0x17c) != 0) {
    FUN_004ef2b0(4,0);
    FUN_004ef1c0();
    *(undefined4 *)(in_ECX + 0x17c) = 0;
  }
  if (*(int *)(in_ECX + 0x180) != 0) {
    FUN_004ef2b0(4,0);
    FUN_004ef1c0();
    *(undefined4 *)(in_ECX + 0x180) = 0;
  }
  return;
}

