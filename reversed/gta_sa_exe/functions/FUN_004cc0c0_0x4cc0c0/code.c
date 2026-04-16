/*
 * Decompiled function
 * Entry address: 0x4cc0c0
 * Signature: undefined FUN_004cc0c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cbf20 @ 0x4cbf20 | (global)
 * CALLEE: FUN_004cbe20 @ 0x4cbe20 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c20 | DAT_00c97c20 | read | type:— | value:../../data/globals/DAT_00c97c20/code.c | xrefs:../../data/globals/DAT_00c97c20/references.md
 */

uint FUN_004cc0c0(void)

{
  int in_EAX;
  uint uVar1;
  int iVar2;
  uint in_ECX;
  uint uVar3;
  
  uVar1 = 0;
  uVar3 = in_ECX & 7;
  if ((uVar3 == 0) || (uVar3 == 4)) {
    if (in_EAX != 0) {
      iVar2 = (**(code **)(*DAT_00c97c20 + 0x28))
                        (DAT_00c97c20,DAT_00c97c24,DAT_008e2428,DAT_00c9bef0,0,5);
      return (uint)(-1 < iVar2);
    }
    iVar2 = (**(code **)(*DAT_00c97c20 + 0x28))
                      (DAT_00c97c20,DAT_00c97c24,DAT_008e2428,DAT_00c9bef0,0,3);
    uVar1 = (uint)(-1 < iVar2);
  }
  else if (uVar3 == 5) {
    if (in_EAX != 0) {
      uVar1 = FUN_004cbf20();
      return uVar1;
    }
    uVar1 = FUN_004cbe20();
    return uVar1;
  }
  return uVar1;
}

