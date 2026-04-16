/*
 * Decompiled function
 * Entry address: 0x4486c0
 * Signature: undefined FUN_004486c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_004486c0(void)

{
  byte bVar1;
  int in_ECX;
  
  switch(*(undefined1 *)(in_ECX + 0x4c)) {
  case 1:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
    if ((*(byte *)(in_ECX + 0x4d) != 0) && (*(byte *)(in_ECX + 0x4d) < 4)) {
      *(undefined1 *)(in_ECX + 0x4d) = 2;
    }
    break;
  case 2:
  case 3:
  case 4:
  case 5:
  case 0xd:
    bVar1 = *(byte *)(in_ECX + 0x4d);
    if ((bVar1 == 0) || ((1 < bVar1 && (bVar1 < 4)))) {
      *(undefined1 *)(in_ECX + 0x4d) = 3;
      return;
    }
  }
  return;
}

