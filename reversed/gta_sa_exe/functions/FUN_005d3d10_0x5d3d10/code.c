/*
 * Decompiled function
 * Entry address: 0x5d3d10
 * Signature: undefined FUN_005d3d10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1300 @ 0x5d1300 | (global)
 * CALLEE: FUN_00608960 @ 0x608960 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005d3d10(void)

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
      FUN_005d1300(&uStack_4,4);
      FUN_00608960(uVar1,uStack_4);
      uVar1 = uVar1 + 1;
    } while (uVar1 < 5);
    uVar2 = uVar2 + 0x14;
  } while (uVar2 < 0x280);
  return 1;
}

