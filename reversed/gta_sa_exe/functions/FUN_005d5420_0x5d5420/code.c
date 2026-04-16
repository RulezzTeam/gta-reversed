/*
 * Decompiled function
 * Entry address: 0x5d5420
 * Signature: undefined FUN_005d5420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d1270 @ 0x5d1270 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x8e3fb0 | DAT_008e3fb0 | read | type:— | value:../../data/globals/DAT_008e3fb0/code.c | xrefs:../../data/globals/DAT_008e3fb0/references.md
 */

undefined4 FUN_005d5420(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 uStack_5;
  undefined4 uStack_4;
  
  uStack_4 = 0x100;
  FUN_005d1270(&uStack_4,4);
  iVar3 = 1;
  uVar2 = 0x34;
  do {
    if ((((*(char *)(iVar3 + DAT_008e3fb0[1]) < '\0') || (iVar1 = *DAT_008e3fb0 + uVar2, iVar1 == 0)
         ) || (*(char *)(iVar1 + 0x2d) == '\0')) || (uStack_5 = 1, *(char *)(iVar1 + 0x2f) == '\0'))
    {
      uStack_5 = 0;
    }
    FUN_005d1270(&uStack_5,1);
    uVar2 = uVar2 + 0x34;
    iVar3 = iVar3 + 1;
  } while (uVar2 < 0x3400);
  return 1;
}

