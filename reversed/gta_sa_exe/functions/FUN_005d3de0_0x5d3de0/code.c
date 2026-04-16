/*
 * Decompiled function
 * Entry address: 0x5d3de0
 * Signature: undefined FUN_005d3de0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1270 @ 0x5d1270 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

undefined4 FUN_005d3de0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  
  FUN_005d1270(&DAT_00a9a7d0,4);
  uVar1 = 0;
  if (DAT_00a9a7d0 != 0) {
    puVar2 = &DAT_00a98650;
    do {
      FUN_005d1270(puVar2,8);
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 2;
    } while (uVar1 < DAT_00a9a7d0);
  }
  FUN_005d1270(&DAT_00a9a310,4);
  FUN_005d1270(&DAT_00a972a0,DAT_00a9a310);
  return 1;
}

