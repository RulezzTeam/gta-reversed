/*
 * Decompiled function
 * Entry address: 0x55c0c0
 * Signature: undefined FUN_0055c0c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00559760 @ 0x559760 | (global)
 * CALLEE: FUN_00558ec0 @ 0x558ec0 | (global)
 * CALLEE: FUN_005599b0 @ 0x5599b0 | (global)
 * CALLEE: FUN_00559860 @ 0x559860 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055c0c0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00b79380;
  for (iVar1 = 0x52; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_00b794d4 = 0;
  DAT_00b7cb84 = 0;
  puVar2 = &DAT_00b79000;
  for (iVar1 = 0xdf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_00b793e0 = 0x440e4000;
  FUN_00559760();
  _DAT_00b793d8 = 0x42c80000;
  FUN_00559760();
  puVar2 = &DAT_00b78e90;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = &DAT_00b78cc8;
  for (iVar1 = 100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_00b78a00 = 0;
  _DAT_00b78a04 = 0;
  FUN_00558ec0();
  FUN_005599b0();
  FUN_00559860();
  DAT_00b794d8 = 0;
  _DAT_00b794dc = 0;
  DAT_00b794e4 = 0;
  DAT_00b794ec = 0;
  DAT_00b794f0 = 0;
  _DAT_00b794f4 = 0;
  DAT_00b794f8 = 0;
  DAT_00b794fc = 0;
  DAT_00b79500 = 0;
  return;
}

