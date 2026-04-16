/*
 * Decompiled function
 * Entry address: 0x107eae0
 * Signature: undefined FUN_0107eae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0107eb90 @ 0x107eb90 | (global)
 * CALLEE: ? @ (ram, 0x1557642, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557632, 4) | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x139619c | DAT_0139619c | read | type:— | value:../../data/globals/DAT_0139619c/code.c | xrefs:../../data/globals/DAT_0139619c/references.md
 */

undefined4 FUN_0107eae0(void)

{
  undefined4 uVar1;
  
  if (DAT_0139619c == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    FUN_0107eb90(4,0,&DAT_0153de0c);
    if (DAT_013961a4 != 0) {
      (*DAT_01557642)(DAT_013961a4,10000);
      (*DAT_01557632)(DAT_013961a4);
    }
    if (DAT_0139619c != (undefined4 *)0x0) {
      (**(code **)*DAT_0139619c)(1);
    }
    DAT_0139619c = (undefined4 *)0x0;
    DAT_013961a4 = 0;
    uVar1 = 1;
  }
  return uVar1;
}

