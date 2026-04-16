/*
 * Decompiled function
 * Entry address: 0x5d3da0
 * Signature: undefined FUN_005d3da0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1270 @ 0x5d1270 | (global)
 * CALLEE: FUN_005d1300 @ 0x5d1300 | (global)
 * TYPE: uint | uint
 * TYPE: undefined * | undefined
 */

undefined4 FUN_005d3da0(void)

{
  uint uVar1;
  undefined *puVar2;
  
  FUN_005d1270(&DAT_00a9ad70,4);
  uVar1 = 0;
  if (DAT_00a9ad70 != 0) {
    puVar2 = &DAT_00a9a8c4;
    do {
      FUN_005d1300(puVar2,1);
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 8;
    } while (uVar1 < DAT_00a9ad70);
  }
  return 1;
}

