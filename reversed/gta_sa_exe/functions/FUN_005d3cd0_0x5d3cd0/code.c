/*
 * Decompiled function
 * Entry address: 0x5d3cd0
 * Signature: undefined FUN_005d3cd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00608970 @ 0x608970 | (global)
 * CALLEE: FUN_005d1270 @ 0x5d1270 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005d3cd0(void)

{
  undefined4 in_ECX;
  uint uVar1;
  uint uVar2;
  undefined4 uStack_4;
  
  uVar2 = 0;
  uStack_4 = in_ECX;
  do {
    uVar1 = 0;
    do {
      uStack_4 = FUN_00608970(uVar1);
      FUN_005d1270(&uStack_4,4);
      uVar1 = uVar1 + 1;
    } while (uVar1 < 5);
    uVar2 = uVar2 + 0x14;
  } while (uVar2 < 0x280);
  return 1;
}

