/*
 * Decompiled function
 * Entry address: 0x5d29a0
 * Signature: undefined FUN_005d29a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1270 @ 0x5d1270 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

undefined1 FUN_005d29a0(void)

{
  undefined4 in_ECX;
  undefined1 *puVar1;
  undefined4 uStack_4;
  
  puVar1 = &DAT_008e4cc6;
  uStack_4 = in_ECX;
  do {
    uStack_4 = CONCAT13(0xff,(undefined3)uStack_4);
    if (puVar1[10] == '\x01') {
      uStack_4 = CONCAT13(*puVar1,(undefined3)uStack_4);
    }
    FUN_005d1270((int)&uStack_4 + 3,1);
    puVar1 = puVar1 + 0x14;
  } while ((int)puVar1 < 0x9654b6);
  return 1;
}

