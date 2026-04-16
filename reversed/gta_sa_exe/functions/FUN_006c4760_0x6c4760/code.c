/*
 * Decompiled function
 * Entry address: 0x6c4760
 * Signature: undefined FUN_006c4760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 */

void FUN_006c4760(undefined4 *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    *param_1 = 0xbf99999a;
    param_1[1] = 0xbf800000;
    param_1[2] = 0xbf000000;
    return;
  case 1:
    *param_1 = 0x3f99999a;
    param_1[1] = 0xbf800000;
    param_1[2] = 0xbf000000;
    return;
  case 2:
    *param_1 = 0xbf99999a;
    param_1[1] = 0x3f800000;
    param_1[2] = 0xbf000000;
    return;
  case 3:
    *param_1 = 0x3f99999a;
    param_1[1] = 0x3f800000;
    param_1[2] = 0xbf000000;
    return;
  default:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
}

