/*
 * Decompiled function
 * Entry address: 0x464f50
 * Signature: undefined FUN_00464f50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_00464f50(int param_1,undefined4 *param_2)

{
  switch(*param_2) {
  case 0x118:
  case 0x119:
  case 0x11a:
  case 0x11c:
    if (param_1 == 6) {
      *param_2 = 0;
      return;
    }
    break;
  case 0x11b:
    if (param_1 == 6) {
      *param_2 = 7;
    }
    break;
  case 0x11d:
    if (param_1 == 6) {
      *param_2 = 2;
      return;
    }
    break;
  case 0x11e:
    if (param_1 == 6) {
      *param_2 = 4;
      return;
    }
    break;
  case 0x11f:
    if (param_1 == 6) {
      *param_2 = 5;
      return;
    }
  }
  return;
}

