/*
 * Decompiled function
 * Entry address: 0x4fb8c0
 * Signature: undefined FUN_004fb8c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef2b0 @ 0x4ef2b0 | (global)
 * CALLEE: FUN_004ef1c0 @ 0x4ef1c0 | (global)
 * CALLEE: FUN_004f8360 @ 0x4f8360 | (global)
 * CALLEE: FUN_004fa630 @ 0x4fa630 | (global)
 * CALLEE: FUN_004ef850 @ 0x4ef850 | (global)
 * CALLEE: FUN_00506f70 @ 0x506f70 | (global)
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_004fb8c0(void)

{
  char cVar1;
  short sVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  
  if (*(char *)(in_ECX + 0xa4) == '\0') {
    return;
  }
  piVar4 = (int *)(in_ECX + 0xe8);
  iVar3 = 0xc;
  do {
    if (*piVar4 != 0) {
      FUN_004ef2b0(4,0);
      FUN_004ef1c0();
      *piVar4 = 0;
    }
    piVar4 = piVar4 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_004f8360(0xffffffff,0x3f800000,0xc2c80000);
  FUN_004fa630(0xffffffff,0x3f800000,0xc2c80000);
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
    FUN_004ef850();
    *(undefined4 *)(in_ECX + 0x178) = 0;
  }
  if (*(int *)(in_ECX + 0x17c) != 0) {
    FUN_004ef850();
    *(undefined4 *)(in_ECX + 0x17c) = 0;
  }
  if (*(int *)(in_ECX + 0x180) != 0) {
    FUN_004ef850();
    *(undefined4 *)(in_ECX + 0x180) = 0;
  }
  if ((*(char *)(in_ECX + 0xa5) != '\0') &&
     (((cVar1 = *(char *)(in_ECX + 0x9b), cVar1 == '\0' || (cVar1 == '\x02')) || (cVar1 == '\x03')))
     ) {
    FUN_00506f70(in_ECX + 0x80,0);
  }
  if (*(short *)(in_ECX + 0xe0) != -1) {
    sVar2 = *(short *)(in_ECX + 0xe0) + -7;
    if (((-1 < sVar2) && (sVar2 < 10)) &&
       (((&DAT_00b6b9a0)[sVar2 * 2] == *(short *)(in_ECX + 0xdc) && ((-1 < sVar2 && (sVar2 < 10)))))
       ) {
      iVar3 = (int)sVar2;
      if ((short)(&DAT_00b6b9a2)[iVar3 * 2] < 1) {
        (&DAT_00b6b9a2)[iVar3 * 2] = 0;
      }
      else {
        (&DAT_00b6b9a2)[iVar3 * 2] = (&DAT_00b6b9a2)[iVar3 * 2] + -1;
      }
    }
    *(undefined2 *)(in_ECX + 0xe0) = 0xffff;
  }
  *(undefined2 *)(in_ECX + 0xdc) = 0xffff;
  *(undefined2 *)(in_ECX + 0xde) = 0xffff;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined1 *)(in_ECX + 0xa9) = 0;
  if (*(char *)(in_ECX + 0xa5) == '\0') {
    if (*(char *)(in_ECX + 0xa6) == '\0') goto LAB_004fbaf8;
    *(undefined1 *)(in_ECX + 0xa6) = 0;
  }
  else {
    *(undefined1 *)(in_ECX + 0xa5) = 0;
    DAT_00b6b990 = 0;
  }
  DAT_00b6b98c = 0;
  DAT_00b6b99c = 0;
LAB_004fbaf8:
  *(undefined1 *)(in_ECX + 0xa7) = 0;
  *(undefined1 *)(in_ECX + 0xa4) = 0;
  return;
}

