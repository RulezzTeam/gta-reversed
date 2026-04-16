/*
 * Decompiled function
 * Entry address: 0x835270
 * Signature: undefined FUN_00835270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 * TYPE: uint | uint
 */

undefined4 FUN_00835270(byte param_1,uint param_2,byte param_3)

{
  if ((*(byte *)((int)&DAT_00c9c0a0 + param_1 + 1) & param_3) == 0) {
    if (param_2 == 0) {
      param_2 = 0;
    }
    else {
      param_2 = *(ushort *)(&DAT_0088c3fa + (uint)param_1 * 2) & param_2;
    }
    if (param_2 == 0) {
      return 0;
    }
  }
  return 1;
}

