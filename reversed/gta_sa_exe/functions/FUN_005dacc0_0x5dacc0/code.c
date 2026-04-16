/*
 * Decompiled function
 * Entry address: 0x5dacc0
 * Signature: undefined FUN_005dacc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005dacc0(uint param_1,undefined4 param_2)

{
  if (3 < param_1) {
    return 0;
  }
  *(undefined4 *)(&DAT_00c03970 + param_1 * 4) = param_2;
  return 1;
}

