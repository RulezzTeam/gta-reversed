/*
 * Decompiled function
 * Entry address: 0x10212a0
 * Signature: undefined FUN_010212a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_010212e0 @ 0x10212e0 | (global)
 * CALLEE: FUN_011695e0 @ 0x11695e0 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_010212a0(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (DAT_013945c4 == 0) {
    FUN_010212e0();
  }
  if (DAT_013945c4 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_011695e0(param_1,0);
  }
  return uVar1;
}

