/*
 * Decompiled function
 * Entry address: 0x446570
 * Signature: undefined FUN_00446570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00572440 @ 0x572440 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004464c0 @ 0x4464c0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_00446570(char param_1)

{
  int iVar1;
  
  if (param_1 != DAT_0096ab90) {
    FUN_00572440(param_1 == '\0');
    _rand();
    iVar1 = FUN_00821b40();
    DAT_0096ab48 = (float)iVar1;
    if (iVar1 < 0) {
      DAT_0096ab48 = DAT_0096ab48 + 4.2949673e+09;
    }
    if (param_1 == '\0') {
      FUN_004464c0(0);
    }
  }
  DAT_0096ab90 = param_1;
  return;
}

