/*
 * Decompiled function
 * Entry address: 0x45f180
 * Signature: undefined thunk_FUN_015689d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x821195 | (global)
 * CALLEE: thunk_FUN_0156ae50 @ 0x45def0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_015689d0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  DAT_0097faf8 = operator_new(0xd78);
  puVar2 = &DAT_00b6f028;
  puVar3 = DAT_0097faf8;
  for (iVar1 = 0x35e; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  thunk_FUN_0156ae50(&DAT_00b7cd98);
  DAT_00b7cd9c = 0;
  _DAT_00b7cda0 = 0;
  _DAT_00b7cda4 = 0;
  _DAT_00b7cf1c = 0;
  _DAT_00b7cde4 = 0;
  _DAT_00b7cde8 = 0;
  DAT_0097fb60 = DAT_00b7cb84;
  DAT_0097fb5c = DAT_00b7cb80;
  DAT_0097fb58 = DAT_00b7cb78;
  DAT_0097fb54 = DAT_00b7cb74;
  DAT_0097fb50 = DAT_00b7cb70;
  DAT_0097fb4c = DAT_00b7cb6c;
  DAT_0097fb48 = DAT_00b7cb7c;
  DAT_0097fb44 = DAT_00b7cb4c;
  DAT_0097fb3c = DAT_00b7cb64;
  DAT_0097fb38 = DAT_00b7cb5c;
  DAT_0097fb34 = DAT_00b7cb58;
  DAT_0097faef = DAT_00b70153;
  DAT_0097faee = DAT_00b70152;
  DAT_0097faec = _DAT_00c81320;
  DAT_0097fae8 = _DAT_00c8131c;
  DAT_0097fae4 = DAT_00c8130c;
  DAT_0097fab4 = DAT_00c0ec70;
  DAT_0097fab0 = DAT_00c0ec6c;
  DAT_0097faac = DAT_00c0ec68;
  DAT_0097faa8 = DAT_00c0ec64;
  _DAT_0097fa7c = DAT_00c0ec38;
  _DAT_0097fa80 = DAT_00c0ec3c;
  _DAT_0097fa84 = DAT_00c0ec40;
  _DAT_0097fa88 = DAT_00c0ec44;
  _DAT_0097fa8c = DAT_00c0ec48;
  _DAT_0097fa90 = DAT_00c0ec4c;
  _DAT_0097fa94 = DAT_00c0ec50;
  _DAT_0097fa98 = DAT_00c0ec54;
  _DAT_0097fa9c = DAT_00c0ec58;
  _DAT_0097faa0 = DAT_00c0ec5c;
  _DAT_0097faa4 = DAT_00c0ec60;
  DAT_0097fa78 = DAT_00c0ec34;
  DAT_0097fa74 = DAT_00c0ec30;
  DAT_0097fa70 = DAT_00c0ec2c;
  DAT_0097fa6c = DAT_00c0ec28;
  DAT_0097fa68 = DAT_00c0ec24;
  return;
}

