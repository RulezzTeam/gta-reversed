/*
 * Decompiled function
 * Entry address: 0x53bb80
 * Signature: undefined FUN_0053bb80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2a20 @ 0x7f2a20 | (global)
 * CALLEE: FUN_0058ff10 @ 0x58ff10 | (global)
 * CALLEE: FUN_00588850 @ 0x588850 | (global)
 * CALLEE: FUN_007189b0 @ 0x7189b0 | (global)
 * CALLEE: FUN_0056ea80 @ 0x56ea80 | (global)
 * CALLEE: FUN_006ff8d0 @ 0x6ff8d0 | (global)
 * CALLEE: FUN_00734620 @ 0x734620 | (global)
 * CALLEE: FUN_00735730 @ 0x735730 | (global)
 * CALLEE: FUN_00732eb0 @ 0x732eb0 | (global)
 * CALLEE: FUN_00750f50 @ 0x750f50 | (global)
 * CALLEE: FUN_0074f610 @ 0x74f610 | (global)
 * CALLEE: FUN_0072fd90 @ 0x72fd90 | (global)
 * CALLEE: FUN_00730900 @ 0x730900 | (global)
 * CALLEE: FUN_007010c0 @ 0x7010c0 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_0053bb80(void)

{
  undefined4 *puVar1;
  
  FUN_007f2a20(DAT_00b72920);
  FUN_007f2a20(DAT_00b72924);
  FUN_0058ff10(0);
  FUN_00588850();
  FUN_007189b0();
  puVar1 = &DAT_00b7cd98;
  do {
    FUN_0056ea80();
    puVar1 = puVar1 + 100;
  } while ((int)puVar1 < 0xb7d0b8);
  FUN_006ff8d0();
  FUN_00734620();
  FUN_00735730(DAT_00c17038);
  FUN_00732eb0();
  FUN_00750f50(DAT_00c17038,DAT_00c1703c);
  FUN_0074f610(DAT_00c17038);
  FUN_0072fd90(DAT_00c1703c);
  DAT_00c17038 = 0;
  DAT_00c1703c = 0;
  FUN_00730900();
  FUN_007010c0();
  return;
}

