/*
 * Decompiled function
 * Entry address: 0x446400
 * Signature: undefined FUN_00446400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015609c0 @ 0x445c30 | (global)
 * CALLEE: FUN_00445e20 @ 0x445e20 | (global)
 * CALLEE: FUN_00444040 @ 0x444040 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0069f0b0 @ 0x69f0b0 | (global)
 * CALLEE: FUN_0069dd50 @ 0x69dd50 | (global)
 * CALLEE: thunk_FUN_01568e00 @ 0x444530 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_00572440 @ 0x572440 | (global)
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00446400(void)

{
  undefined4 uVar1;
  
  thunk_FUN_015609c0(1,0);
  FUN_00445e20();
  FUN_00444040();
  DAT_0096ab64 = 0;
  uVar1 = FUN_006a0050("GW_YRS",0x1194,1,1);
  FUN_0069f0b0(uVar1);
  uVar1 = FUN_006a0050("GW_YRS",0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0)
  ;
  FUN_0069dd50(uVar1);
  _DAT_0096ab5c = 0;
  thunk_FUN_01568e00(1);
  FUN_0055c180(0x44,0x42340000);
  FUN_00572440(0);
  if (30000.0 < DAT_0096ab48 - 240000.0) {
    DAT_0096ab48 = DAT_0096ab48 - 240000.0;
    return;
  }
  DAT_0096ab48 = 30000.0;
  return;
}

