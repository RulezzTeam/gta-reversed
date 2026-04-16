/*
 * Decompiled function
 * Entry address: 0x559080
 * Signature: undefined FUN_00559080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00559080(void)

{
  uint uVar1;
  
  uVar1 = FUN_00821b40((int)(&DAT_00b7ce50)[(uint)DAT_00b7cd74 * 100] / 5000);
  if ((DAT_0096918c != '\0') || (0.0 < (float)_DAT_00b79044)) {
    uVar1 = FUN_00821b40(uVar1);
    if ((int)uVar1 < -9999) {
      uVar1 = 0xffffd8f0;
    }
  }
  else {
    uVar1 = uVar1 & ((int)uVar1 < 1) - 1;
  }
  if (100.0 < (float)_DAT_00b79018) {
    uVar1 = FUN_00821b40(uVar1);
  }
  if (DAT_00b79384 == 0.0) {
    return uVar1;
  }
  uVar1 = FUN_00821b40();
  return uVar1;
}

