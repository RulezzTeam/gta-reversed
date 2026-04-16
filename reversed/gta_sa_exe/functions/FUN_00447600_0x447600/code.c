/*
 * Decompiled function
 * Entry address: 0x447600
 * Signature: undefined FUN_00447600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_00447600(void)

{
  int in_ECX;
  
  *(byte *)(in_ECX + 0x4e) = *(byte *)(in_ECX + 0x4e) & 0x39 | 0x40;
  *(undefined1 *)(in_ECX + 0x4d) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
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
    *(undefined1 *)(in_ECX + 0x4d) = 0;
    *(undefined4 *)(in_ECX + 0x38) = 0;
    return;
  case 2:
  case 3:
  case 4:
  case 5:
    *(undefined1 *)(in_ECX + 0x4d) = 1;
    *(undefined4 *)(in_ECX + 0x38) = 0x3f800000;
  }
  return;
}

