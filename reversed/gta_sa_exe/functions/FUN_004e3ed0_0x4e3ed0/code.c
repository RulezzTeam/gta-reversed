/*
 * Decompiled function
 * Entry address: 0x4e3ed0
 * Signature: undefined FUN_004e3ed0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 */

void FUN_004e3ed0(undefined2 param_1,int param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  DAT_00b613e0 = DAT_00b7cb84 + param_2;
  switch(param_1) {
  case 1:
  case 5:
  case 7:
  case 9:
    DAT_00b613dc._0_2_ = param_1;
    break;
  default:
    DAT_00b613dc._0_2_ = 0xffff;
  }
  DAT_00b613d8 = param_3;
  DAT_00b613d4 = param_4;
  DAT_00b613d0 = param_5;
  return;
}

