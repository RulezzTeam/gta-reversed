/*
 * Decompiled function
 * Entry address: 0x554fa0
 * Signature: undefined FUN_00554fa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007357e0 @ 0x7357e0 | (global)
 * CALLEE: FUN_00735c80 @ 0x735c80 | (global)
 * CALLEE: FUN_00553e40 @ 0x553e40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00554fa0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((*(uint *)(in_ECX + 0x40) & 0x20000000) != 0) {
    FUN_007357e0(DAT_00c17038,0x3e3851ec);
    return 1;
  }
  if ((*(uint *)(in_ECX + 0x1c) & 0x10000000) != 0) {
    FUN_00735c80();
    uVar1 = FUN_00553e40();
    return uVar1;
  }
  return 0;
}

