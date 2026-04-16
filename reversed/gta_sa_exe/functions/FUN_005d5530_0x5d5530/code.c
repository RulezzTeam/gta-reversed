/*
 * Decompiled function
 * Entry address: 0x5d5530
 * Signature: undefined FUN_005d5530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d2620 @ 0x5d2620 | (global)
 * CALLEE: FUN_005d1270 @ 0x5d1270 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005d5530(void)

{
  undefined4 uStack_5c;
  undefined1 auStack_58 [88];
  
  uStack_5c = 0x58;
  FUN_005d2620();
  FUN_005d1270(&uStack_5c,4);
  FUN_005d1270(auStack_58,0x58);
  return 1;
}

