/*
 * Decompiled function
 * Entry address: 0x532b4f
 * Signature: undefined FUN_00532b4f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007c51d0 @ 0x7c51d0 | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00532b4f(void)

{
  undefined4 uVar1;
  int unaff_ESI;
  bool in_ZF;
  
  if (in_ZF) {
    uVar1 = FUN_00734a40(*(undefined4 *)(unaff_ESI + 0x18));
    FUN_007c51d0(uVar1);
  }
  return;
}

