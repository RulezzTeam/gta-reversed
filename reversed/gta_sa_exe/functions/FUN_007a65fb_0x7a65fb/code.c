/*
 * Decompiled function
 * Entry address: 0x7a65fb
 * Signature: undefined FUN_007a65fb(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007b25ab @ 0x7b25ab | (global)
 * CALLEE: FUN_007affb1 @ 0x7affb1 | (global)
 * TYPE: int | int
 */

int FUN_007a65fb(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_007b25ab(*(undefined4 *)(in_ECX + 0x30));
  if (-1 < iVar1) {
    iVar1 = FUN_007affb1();
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

