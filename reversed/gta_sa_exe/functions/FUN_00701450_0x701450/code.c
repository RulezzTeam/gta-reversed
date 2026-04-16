/*
 * Decompiled function
 * Entry address: 0x701450
 * Signature: undefined FUN_00701450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00401092 @ 0x401092 | (global)
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00701450(void)

{
  undefined4 uVar1;
  
  if (DAT_00c402bc == DAT_008d50e4) {
    return;
  }
  switch(DAT_00c402bc) {
  case 0:
    _DAT_008d50e8 = 0x50;
    DAT_00c402c0 = 0;
    DAT_008d50ec = 0xc;
    DAT_008d50f0 = 0x12;
    DAT_00c40304 = FUN_00821b40();
    DAT_00c40308 = FUN_00821b40();
    DAT_00c4030c = FUN_00821b40();
    DAT_00c40310 = FUN_00821b40();
    break;
  case 1:
    _DAT_008d50e8 = 0x20;
    DAT_00c402c0 = 0;
    DAT_008d50ec = 6;
    DAT_008d50f0 = 10;
    uVar1 = FUN_00821b40();
    DAT_00c40304 = uVar1;
    DAT_00c40308 = FUN_00821b40();
    DAT_00c4030c = uVar1;
    DAT_00c40310 = FUN_00821b40();
    break;
  case 2:
    _DAT_008d50e8 = 0x20;
    DAT_00c402c0 = 0;
    DAT_008d50ec = 4;
    DAT_008d50f0 = 8;
    DAT_00c40304 = FUN_00821b40();
    DAT_00c40308 = FUN_00821b40();
    DAT_00c4030c = FUN_00821b40();
    DAT_00c40310 = FUN_00821b40();
    break;
  case 3:
    DAT_00c402c0 = 0;
    goto LAB_0070161f;
  case 4:
    DAT_00c402c0 = 1;
LAB_0070161f:
    _DAT_008d50e8 = 0x96;
    DAT_008d50ec = 5;
    DAT_008d50f0 = 8;
    DAT_00c40304 = FUN_00821b40();
    uVar1 = FUN_00821b40();
    DAT_00c40308 = uVar1;
    DAT_00c4030c = FUN_00821b40();
    DAT_00c40310 = uVar1;
  }
  FUN_00401092();
  return;
}

