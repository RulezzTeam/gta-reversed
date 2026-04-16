/*
 * Decompiled function
 * Entry address: 0x50cc50
 * Signature: undefined FUN_0050cc50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050cc50(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_1 == 0) {
    uVar1 = param_2 + 3;
  }
  else {
    if (param_1 != 1) {
      return;
    }
    uVar1 = param_2 + 6;
  }
  if (uVar1 != DAT_008ccb80) {
    DAT_008ccb80 = (byte)uVar1;
    DAT_00b6fe88 = &DAT_008cc8e0 + uVar1 * 0x18;
    _DAT_008ccb84 = 0x3f800000;
  }
  return;
}

