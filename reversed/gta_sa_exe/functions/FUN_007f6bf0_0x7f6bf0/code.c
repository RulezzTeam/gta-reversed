/*
 * Decompiled function
 * Entry address: 0x7f6bf0
 * Signature: undefined FUN_007f6bf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c20 | DAT_00c97c20 | read | type:— | value:../../data/globals/DAT_00c97c20/code.c | xrefs:../../data/globals/DAT_00c97c20/references.md
 */

void FUN_007f6bf0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uStack_4;
  
  uVar3 = ~DAT_00c9bef8;
  DAT_008e242c = 1;
  DAT_008e2430 = 1;
  DAT_008e2434 = 1;
  DAT_008e2438 = 1;
  uStack_4 = 2;
  do {
    iVar1 = (**(code **)(*DAT_00c97c20 + 0x2c))
                      (DAT_00c97c20,DAT_00c97c24,DAT_008e2428,DAT_00c9bef0,uVar3 & 1,uStack_4,0);
    if (-1 < iVar1) {
      DAT_008e242c = uStack_4;
    }
    uStack_4 = uStack_4 + 1;
  } while (uStack_4 < 0x11);
  iVar1 = DAT_008e2428;
  iVar2 = (**(code **)(*DAT_00c97c20 + 0x2c))
                    (DAT_00c97c20,DAT_00c97c24,DAT_008e2428,DAT_00c9bef0,uVar3 & 1,1,&uStack_4);
  if (-1 < iVar2) {
    DAT_008e2434 = iVar1 + 1;
    if (DAT_008e242c < DAT_008e2434) {
      DAT_008e242c = DAT_008e2434;
    }
  }
  return;
}

