/*
 * Decompiled function
 * Entry address: 0x7268f0
 * Signature: undefined FUN_007268f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00724e40 @ 0x724e40 | (global)
 * CALLEE: FUN_00722880 @ 0x722880 | (global)
 * CALLEE: FUN_007316a0 @ 0x7316a0 | (global)
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_007319c0 @ 0x7319c0 | (global)
 * CALLEE: FUN_007f3ac0 @ 0x7f3ac0 | (global)
 * CALLEE: FUN_007316b0 @ 0x7316b0 | (global)
 * CALLEE: FUN_007fb020 @ 0x7fb020 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007268f0(void)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar1 = &DAT_00c7c760;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 0x2c;
  } while ((int)puVar1 < 0xc7ca20);
  puVar1 = &DAT_00c80258;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 0x1c;
  } while ((int)puVar1 < 0xc802e4);
  puVar1 = &DAT_00c802e8;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 0x30;
  } while ((int)puVar1 < 0xc803d8);
  _DAT_00c7c6bc = 2;
  _DAT_00c7c6c2 = 2;
  _DAT_00c7c6c6 = 2;
  _DAT_00c7c6cc = 2;
  _DAT_00c7c6b8 = 0;
  _DAT_00c7c6ba = 1;
  _DAT_00c7c6be = 1;
  _DAT_00c7c6c0 = 3;
  _DAT_00c7c6c4 = 0;
  _DAT_00c7c6c8 = 1;
  _DAT_00c7c6ca = 1;
  _DAT_00c7c6ce = 3;
  _DAT_00c7c644 = 0;
  _DAT_00c7c648 = 0;
  _DAT_00c7c668 = 0x3f800000;
  _DAT_00c7c66c = 0;
  _DAT_00c7c68c = 0;
  _DAT_00c7c690 = 0;
  _DAT_00c7c6b0 = 0x3f800000;
  _DAT_00c7c6b4 = 0;
  puVar2 = &DAT_00c7ca08;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 0x15;
  } while ((int)puVar2 < 0xc7cb58);
  DAT_00c7c6fc = 0;
  DAT_00c7c6f8 = 0;
  FUN_00724e40();
  FUN_00722880();
  DAT_00c7c70c = 0;
  DAT_00c7c70d = 0;
  DAT_00c7c710 = 0;
  DAT_00c7c714 = 0;
  FUN_007316a0();
  uVar3 = FUN_00731850("particle");
  FUN_007319c0(uVar3);
  if (DAT_00c7c718 == 0) {
    DAT_00c7c718 = FUN_007f3ac0("finishFlag",0);
  }
  FUN_007316b0();
  if (DAT_00c7c71c != 0) {
    FUN_007fb020(DAT_00c7c71c);
    DAT_00c7c71c = 0;
  }
  if (DAT_00c7c720 != 0) {
    FUN_007fb020(DAT_00c7c720);
    DAT_00c7c720 = 0;
  }
  DAT_00c7c724 = 0;
  _DAT_00c7c618 = 0;
  return;
}

