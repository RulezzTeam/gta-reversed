/*
 * Decompiled function
 * Entry address: 0xcbef80
 * Signature: undefined FUN_00cbef80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x15576a6, 4) | (global)
 * CALLEE: FUN_01243980 @ 0x1243980 | (global)
 * CALLEE: FUN_00cc0900 @ 0xcc0900 | (global)
 * CALLEE: ? @ (ram, 0x15576a2, 4) | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00cbef80(undefined4 param_1)

{
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  (*DAT_015576a6)(&DAT_01301328);
  FUN_01243980();
  uStack_14 = param_1;
  uStack_10 = FUN_00cc0900(&uStack_14);
  (*DAT_015576a2)(&DAT_01301328);
  return uStack_10;
}

