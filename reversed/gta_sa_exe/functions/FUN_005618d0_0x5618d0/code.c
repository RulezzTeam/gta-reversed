/*
 * Decompiled function
 * Entry address: 0x5618d0
 * Signature: undefined FUN_005618d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: float10 | float10
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005618d0(void)

{
  uint uVar1;
  float10 extraout_ST0;
  
  DAT_00b7cb80 = FUN_00821b40();
  DAT_00b7cb58 = (float)((float10)0.05 * extraout_ST0);
  uVar1 = FUN_00821b40();
  if (300 < uVar1) {
    uVar1 = 300;
  }
  DAT_00b7cb84 = DAT_00b7cb84 + uVar1;
  if ((((DAT_00b7cb58 < 0.01) && (DAT_00b7cb49 == '\0')) && (DAT_00b7cb48 == '\0')) &&
     (DAT_00c7c714 == '\0')) {
    DAT_00b7cb58 = 0.01;
  }
  _DAT_00b7cb54 = DAT_00b7cb5c;
  DAT_00b7cb5c = DAT_00b7cb58;
  if (3.0 <= DAT_00b7cb58) {
    DAT_00b7cb5c = 3.0;
  }
  if (DAT_00b7cb5c < 1e-05 != (DAT_00b7cb5c == 1e-05)) {
    DAT_00b7cb5c = 1e-05;
    return;
  }
  return;
}

