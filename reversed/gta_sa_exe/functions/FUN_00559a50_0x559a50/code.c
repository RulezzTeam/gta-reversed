/*
 * Decompiled function
 * Entry address: 0x559a50
 * Signature: undefined FUN_00559a50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00559a50(void)

{
  undefined4 uVar1;
  
  if (DAT_00b79480 < 10.0) {
    return 0;
  }
  if (DAT_00b79480 < 60.0) {
    return 2;
  }
  if (DAT_00b79480 < 160.0) {
    return 3;
  }
  if (DAT_00b79480 < 330.0) {
    return 4;
  }
  if (DAT_00b79480 < 540.0) {
    return 5;
  }
  uVar1 = 6;
  if (800.0 <= DAT_00b79480) {
    uVar1 = 7;
  }
  return uVar1;
}

