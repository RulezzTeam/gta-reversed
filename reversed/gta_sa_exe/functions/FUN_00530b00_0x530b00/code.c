/*
 * Decompiled function
 * Entry address: 0x530b00
 * Signature: undefined FUN_00530b00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00530490 @ 0x530490 | (global)
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 */

void FUN_00530b00(uint param_1)

{
  undefined1 *in_ECX;
  
  *in_ECX = 1;
  if (0x10 < param_1) {
    param_1 = 0x10;
  }
  if ((DAT_00c9214c == 0x3427) && (DAT_00c92150 == 0x1190)) {
    switch(param_1) {
    case 0x10:
      FUN_00530490(0x30,0x10,3);
    case 0xf:
      FUN_00530490(0x32,0xf,3);
      FUN_00530490(0x1b,0xf,3);
    case 0xe:
      FUN_00530490(0x2f,0xe,3);
    case 0xd:
      FUN_00530490(0x31,0xd,3);
      FUN_00530490(0x1a,0xd,3);
    case 0xb:
    case 0xc:
      FUN_00530490(0xe,0xb,3);
      FUN_00530490(0x1e,0xb,3);
    case 10:
      FUN_00530490(0x1d,10,3);
      FUN_00530490(0xf,10,3);
    case 9:
      FUN_00530490(0xb,9,3);
    case 8:
      FUN_00530490(0x1f,8,3);
      FUN_00530490(0x2d,8,3);
    case 7:
      FUN_00530490(0x10,7,3);
      FUN_00530490(1,7,3);
      FUN_00530490(0x13,7,3);
    case 6:
      FUN_00530490(2,6,3);
      FUN_00530490(0x23,6,3);
    case 5:
      FUN_00530490(3,5,3);
      FUN_00530490(0x22,5,3);
    case 4:
      FUN_00530490(0x19,4,3);
      FUN_00530490(0xc,4,3);
      FUN_00530490(8,4,3);
    case 3:
      FUN_00530490(0x18,3,3);
      FUN_00530490(0xd,3,3);
      FUN_00530490(9,3,3);
    case 2:
      FUN_00530490(0,2,3);
      FUN_00530490(0x12,2,3);
    case 1:
      FUN_00530490(10,1,3);
      return;
    }
  }
  else {
    switch(param_1) {
    case 0x10:
      FUN_00530490(0x30,0x10,3);
    case 0xf:
      FUN_00530490(0x32,0xf,3);
      FUN_00530490(0x1b,0xf,3);
    case 0xe:
      FUN_00530490(0x2f,0xe,3);
    case 0xd:
      FUN_00530490(0x31,0xd,3);
      FUN_00530490(0x1a,0xd,3);
    case 0xb:
    case 0xc:
      FUN_00530490(0xe,0xb,3);
      FUN_00530490(0x1e,0xb,3);
    case 10:
      FUN_00530490(0x1d,10,3);
      FUN_00530490(0xf,10,3);
    case 9:
      FUN_00530490(0xb,9,3);
    case 8:
      FUN_00530490(0x1f,8,3);
      FUN_00530490(0x2d,8,3);
    case 7:
      FUN_00530490(0x10,7,3);
      FUN_00530490(1,7,3);
      FUN_00530490(0x13,7,3);
    case 6:
      FUN_00530490(2,6,3);
      FUN_00530490(0x23,6,3);
    case 5:
      FUN_00530490(3,5,3);
      FUN_00530490(0x22,5,3);
    case 4:
      FUN_00530490(10,4,3);
    case 3:
      FUN_00530490(0x19,3,3);
      FUN_00530490(0xc,3,3);
      FUN_00530490(8,3,3);
    case 2:
      FUN_00530490(0x18,2,3);
      FUN_00530490(0xd,2,3);
      FUN_00530490(9,2,3);
    case 1:
      FUN_00530490(0,1,3);
      FUN_00530490(0x12,1,3);
    }
  }
  return;
}

