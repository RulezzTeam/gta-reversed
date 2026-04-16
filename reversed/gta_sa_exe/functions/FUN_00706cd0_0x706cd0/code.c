/*
 * Decompiled function
 * Entry address: 0x706cd0
 * Signature: undefined FUN_00706cd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007316a0 @ 0x7316a0 | (global)
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_007319c0 @ 0x7319c0 | (global)
 * CALLEE: FUN_007f3ac0 @ 0x7f3ac0 | (global)
 * CALLEE: FUN_007316b0 @ 0x7316b0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00706cd0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  
  FUN_007316a0();
  uVar1 = FUN_00731850("particle");
  FUN_007319c0(uVar1);
  DAT_00c403e0 = FUN_007f3ac0("shad_car",0);
  DAT_00c403e4 = FUN_007f3ac0("shad_ped",0);
  DAT_00c403e8 = FUN_007f3ac0("shad_heli",0);
  DAT_00c403ec = FUN_007f3ac0("shad_bike",0);
  DAT_00c403f0 = FUN_007f3ac0("shad_rcbaron",0);
  DAT_00c403f4 = FUN_007f3ac0("shad_exp",0);
  DAT_00c403f8 = FUN_007f3ac0("headlight",0);
  DAT_00c403fc = FUN_007f3ac0("headlight1",0);
  DAT_00c40400 = FUN_007f3ac0("bloodpool_64",0);
  DAT_00c40404 = FUN_007f3ac0("handman",0);
  DAT_00c40408 = FUN_007f3ac0("wincrack_32",0);
  DAT_00c4040c = FUN_007f3ac0("lamp_shad_64",0);
  FUN_007316b0();
  DAT_00c403aa = 2;
  _DAT_00c403b0 = 3;
  _DAT_00c403b2 = 2;
  _DAT_00c403b8 = 3;
  _DAT_00c403b6 = 4;
  _DAT_00c403bc = 5;
  _DAT_00c403be = 4;
  _DAT_00c403c4 = 5;
  DAT_00c403a8 = 0;
  DAT_00c403ac = 1;
  _DAT_00c403ae = 0;
  _DAT_00c403b4 = 0;
  _DAT_00c403ba = 0;
  _DAT_00c403c0 = 0;
  _DAT_00c403c2 = 6;
  _DAT_00c403c6 = 0;
  _DAT_00c403c8 = 7;
  _DAT_00c403ca = 6;
  _DAT_00c403ce = 8;
  _DAT_00c403d6 = 8;
  _DAT_00c403cc = 0;
  _DAT_00c403d0 = 7;
  _DAT_00c403d2 = 0;
  _DAT_00c403d4 = 9;
  puVar2 = &DAT_00c4a034;
  do {
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2 = puVar2 + 0x10;
  } while ((int)puVar2 < 0xc4ac34);
  DAT_00c403d8 = &DAT_00c40df0;
  puVar2 = &DAT_00c40e44;
  do {
    *puVar2 = puVar2 + 5;
    puVar2 = puVar2 + 0x1a;
  } while ((int)puVar2 < 0xc4a01c);
  _DAT_00c4a01c = 0;
  puVar3 = &DAT_00c4ac62;
  do {
    *puVar3 = 0;
    puVar3 = puVar3 + 0x38;
  } while ((int)puVar3 < 0xc4b6e2);
  return;
}

