/*
 * Decompiled function
 * Entry address: 0x6194c0
 * Signature: undefined FUN_006194c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_006194c0(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    DAT_00c17060 = param_2;
    DAT_00c1705c = 1;
    return 1;
  }
  if (param_1 != 1) {
    if (param_1 != 2) {
      return 0;
    }
    _DAT_00c17078 = param_2;
    DAT_00c17074 = 1;
    return 1;
  }
  _DAT_00c1706c = param_2;
  _DAT_00c17068 = 1;
  return 1;
}

