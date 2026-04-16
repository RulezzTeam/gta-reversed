/*
 * Decompiled function
 * Entry address: 0x7f84f0
 * Signature: undefined FUN_007f84f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c20 | DAT_00c97c20 | read | type:— | value:../../data/globals/DAT_00c97c20/code.c | xrefs:../../data/globals/DAT_00c97c20/references.md
 */

void FUN_007f84f0(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  if (DAT_008e242c < param_1) {
    param_1 = DAT_008e242c;
  }
  if (param_1 < 2) {
    DAT_008e2430 = 1;
    DAT_008e2438 = 1;
    return;
  }
  uVar2 = ~DAT_00c9bef8;
  DAT_008e2430 = param_1;
  do {
    iVar1 = (**(code **)(*DAT_00c97c20 + 0x2c))
                      (DAT_00c97c20,DAT_00c97c24,DAT_008e2428,DAT_00c9bef0,uVar2 & 1,DAT_008e2430,0)
    ;
    if (-1 < iVar1) break;
    DAT_008e2430 = DAT_008e2430 - 1;
  } while (1 < DAT_008e2430);
  DAT_008e2438 = (DAT_008e2434 * param_1) / DAT_008e242c;
  return;
}

