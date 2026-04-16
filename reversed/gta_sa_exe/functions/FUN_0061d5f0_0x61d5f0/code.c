/*
 * Decompiled function
 * Entry address: 0x61d5f0
 * Signature: undefined FUN_0061d5f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040fd10 @ 0x40fd10 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0061d5f0(float param_1)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (DAT_00c17850 == (undefined *)0x0) {
    DAT_00c17850 = &DAT_00c17854;
    DAT_00c1785c = &DAT_00c17884;
    _DAT_00c17854 = 1;
  }
  uStack_c = 0;
  uStack_8 = 0;
  uStack_4 = 0;
  FUN_0040fd10(param_1,&uStack_c,0,0,0xff);
  _DAT_00c17824 = -param_1;
  _DAT_00c17848 = param_1;
  _DAT_00c1783c = 0;
  _DAT_00c17840 = 0;
  _DAT_00c17844 = 0;
  _DAT_00c17828 = _DAT_00c17824;
  _DAT_00c1782c = _DAT_00c17824;
  _DAT_00c17830 = param_1;
  _DAT_00c17834 = param_1;
  _DAT_00c17838 = param_1;
  return;
}

