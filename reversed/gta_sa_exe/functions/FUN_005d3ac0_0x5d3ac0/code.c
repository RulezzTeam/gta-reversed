/*
 * Decompiled function
 * Entry address: 0x5d3ac0
 * Signature: undefined FUN_005d3ac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d24b0 @ 0x5d24b0 | (global)
 * CALLEE: FUN_005d1270 @ 0x5d1270 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005d3ac0(void)

{
  undefined4 in_ECX;
  undefined4 uStack_2c;
  undefined1 auStack_28 [40];
  
  uStack_2c = 0x28;
  FUN_005d24b0(in_ECX);
  FUN_005d1270(&uStack_2c,4);
  FUN_005d1270(auStack_28,0x28);
  return 1;
}

