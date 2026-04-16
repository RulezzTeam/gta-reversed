/*
 * Decompiled function
 * Entry address: 0x7192c0
 * Signature: undefined FUN_007192c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char | char
 * TYPE: byte | byte
 */

byte FUN_007192c0(byte param_1,char param_2)

{
  if (param_2 == '\x01') {
    if (param_1 == 0x1a) {
      return 0x9a;
    }
    if ((7 < param_1) && (param_1 < 10)) {
      return param_1 + 0x56;
    }
    if (param_1 == 4) {
      return 0x5d;
    }
    if (param_1 == 7) {
      return 0xce;
    }
    if (param_1 == 0xe) {
      return 0xcf;
    }
    if (param_1 == 1) {
      return 0xd0;
    }
  }
  if (param_1 == 0x8f) {
    return 0xcd;
  }
  if (param_1 == 0x1f) {
    return 0x5b;
  }
  if (param_1 == 6) {
    return 10;
  }
  if (param_1 == 0x3e) {
    return 0x20;
  }
  if ((0xf < param_1) && (param_1 < 0x1a)) {
    return param_1 + 0x80;
  }
  if ((0x20 < param_1) && (param_1 < 0x3b)) {
    return param_1 + 0x7a;
  }
  if ((0x40 < param_1) && (param_1 < 0x5b)) {
    return param_1 + 0x5a;
  }
  if ((0x5f < param_1) && (param_1 < 0x77)) {
    return param_1 + 0x55;
  }
  if ((0x76 < param_1) && (param_1 < 0x8d)) {
    return param_1 + 0x3e;
  }
  if ((0x8c < param_1) && (param_1 < 0x8f)) {
    param_1 = 0xcc;
  }
  return param_1;
}

