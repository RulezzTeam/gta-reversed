/*
 * Decompiled function
 * Entry address: 0x53ec10
 * Signature: undefined FUN_0053ec10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004018ce @ 0x4018ce | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0053ec10(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0x27) {
    uVar1 = FUN_004018ce();
    return uVar1;
  }
  return 2;
}

