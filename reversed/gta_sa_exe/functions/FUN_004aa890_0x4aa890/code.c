/*
 * Decompiled function
 * Entry address: 0x4aa890
 * Signature: undefined FUN_004aa890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2a50 @ 0x7f2a50 | (global)
 * CALLEE: FUN_004076b1 @ 0x4076b1 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_004aa890(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_007f2a50();
  *(undefined4 *)(in_ECX + 0xc) = uVar1;
  FUN_004076b1();
  return;
}

