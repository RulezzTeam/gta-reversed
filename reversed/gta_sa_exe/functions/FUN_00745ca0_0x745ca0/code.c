/*
 * Decompiled function
 * Entry address: 0x745ca0
 * Signature: undefined FUN_00745ca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2cf0 @ 0x7f2cf0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

uint FUN_00745ca0(void)

{
  undefined4 uVar1;
  undefined1 auStack_18 [12];
  undefined1 uStack_c;
  
  uVar1 = FUN_007f2cf0(auStack_18,DAT_008d6220);
  return CONCAT31((int3)((uint)uVar1 >> 8),uStack_c) & 0xffffff01;
}

