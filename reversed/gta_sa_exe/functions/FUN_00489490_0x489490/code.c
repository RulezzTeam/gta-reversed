/*
 * Decompiled function
 * Entry address: 0x489490
 * Signature: undefined FUN_00489490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00489490(undefined4 param_1,int param_2,int param_3,int param_4)

{
  switch(param_1) {
  case 4:
  case 5:
    if (param_2 != 0) {
      return 1;
    }
    break;
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    if (param_3 != 0) {
      return 1;
    }
    break;
  case 0x14:
  case 0x16:
    if (param_4 != 0) {
      return 1;
    }
  }
  return 0;
}

