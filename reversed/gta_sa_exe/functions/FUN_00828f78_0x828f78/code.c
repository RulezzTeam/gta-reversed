/*
 * Decompiled function
 * Entry address: 0x828f78
 * Signature: undefined FUN_00828f78(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 */

uint FUN_00828f78(undefined4 param_1,uint param_2)

{
  if ((param_2 & 0x7ff00000) != 0x7ff00000) {
    return param_2 & 0x7ff00000;
  }
  return param_2;
}

