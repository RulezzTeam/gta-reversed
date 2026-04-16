/*
 * Decompiled function
 * Entry address: 0x69f806
 * Signature: undefined FUN_0069f806(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004012bb @ 0x4012bb | (global)
 * TYPE: char | char
 * TYPE: byte * | byte
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

undefined * FUN_0069f806(void)

{
  byte bVar1;
  undefined *puVar2;
  int in_ECX;
  undefined1 in_DL;
  byte *unaff_ESI;
  char in_SF;
  char in_OF;
  
  if ((in_OF == in_SF) || (bVar1 = *unaff_ESI, bVar1 == 0)) goto LAB_0069f8ae;
  if (bVar1 < 0x80) {
LAB_0069f89e:
    (&DAT_00c1bdd0)[in_ECX] = bVar1;
  }
  else {
    if (bVar1 < 0x84) {
      bVar1 = bVar1 + 0x40;
      goto LAB_0069f89e;
    }
    if ((0x83 < bVar1) && (bVar1 < 0x8e)) {
      bVar1 = bVar1 + 0x42;
      goto LAB_0069f89e;
    }
    if ((0x8d < bVar1) && (bVar1 < 0x92)) {
      bVar1 = bVar1 + 0x44;
      goto LAB_0069f89e;
    }
    if ((0x91 < bVar1) && (bVar1 < 0x96)) {
      bVar1 = bVar1 + 0x47;
      goto LAB_0069f89e;
    }
    if ((0x95 < bVar1) && (bVar1 < 0x9b)) {
      bVar1 = bVar1 + 0x49;
      goto LAB_0069f89e;
    }
    if ((0x9a < bVar1) && (bVar1 < 0xa5)) {
      bVar1 = bVar1 + 0x4b;
      goto LAB_0069f89e;
    }
    if ((0xa4 < bVar1) && (bVar1 < 0xa9)) {
      bVar1 = bVar1 + 0x4d;
      goto LAB_0069f89e;
    }
    if ((0xa8 < bVar1) && (bVar1 < 0xcd)) {
      bVar1 = bVar1 + 0x50;
      goto LAB_0069f89e;
    }
    if (bVar1 == 0xcd) {
      (&DAT_00c1bdd0)[in_ECX] = 0xd1;
    }
    else {
      if (bVar1 != 0xce) {
        bVar1 = ((bVar1 != 0xcf) - 1U & 0x9c) + 0x23;
        goto LAB_0069f89e;
      }
      (&DAT_00c1bdd0)[in_ECX] = in_DL;
    }
  }
  in_ECX = in_ECX + 1;
  if (unaff_ESI != (byte *)0xffffffff) {
    puVar2 = (undefined *)FUN_004012bb();
    return puVar2;
  }
LAB_0069f8ae:
  (&DAT_00c1bdd0)[in_ECX] = 0;
  return &DAT_00c1bdd0;
}

