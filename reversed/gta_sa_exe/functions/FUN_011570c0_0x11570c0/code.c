/*
 * Decompiled function
 * Entry address: 0x11570c0
 * Signature: undefined FUN_011570c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: char | char
 */

undefined4 FUN_011570c0(void)

{
  byte bVar1;
  int in_ECX;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int unaff_EDI;
  char cVar5;
  
  bVar2 = 0;
  iVar4 = 0;
  uVar3 = 0;
  while (in_ECX = in_ECX + -1, -1 < in_ECX) {
    bVar1 = *(byte *)(in_ECX + unaff_EDI);
    if (bVar1 != 0) {
      uVar3 = uVar3 ^ bVar1;
      bVar2 = bVar2 ^ (&DAT_01423cc0)[((&DAT_01423e60)[bVar1] + iVar4) % 0xff];
    }
    iVar4 = iVar4 + 1;
  }
  cVar5 = uVar3 != 0;
  if (bVar2 != 0) {
    cVar5 = cVar5 + '\x01';
  }
  if (cVar5 == '\0') {
    return 0;
  }
  return 3;
}

