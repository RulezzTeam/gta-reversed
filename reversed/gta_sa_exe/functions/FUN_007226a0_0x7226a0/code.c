/*
 * Decompiled function
 * Entry address: 0x7226a0
 * Signature: undefined FUN_007226a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: short | short
 * TYPE: int | int
 */

undefined2 FUN_007226a0(void)

{
  short sVar1;
  int in_ECX;
  
  sVar1 = FUN_00821b40();
  if (*(short *)(in_ECX + 0x84) == sVar1) {
    sVar1 = FUN_00821b40();
    if (*(short *)(in_ECX + 0x86) == sVar1) {
      return 1;
    }
  }
  return 0;
}

