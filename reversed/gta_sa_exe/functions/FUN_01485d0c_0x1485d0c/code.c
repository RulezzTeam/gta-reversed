/*
 * Decompiled function
 * Entry address: 0x1485d0c
 * Signature: undefined FUN_01485d0c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10011068, 4) | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_01485d0c(undefined4 param_1)

{
  int iVar1;
  uint uStack_8;
  
  uStack_8 = 0;
  while( true ) {
    if (0xd < uStack_8) {
      return 0;
    }
    iVar1 = (*_DAT_10011068)(param_1,*(undefined4 *)(uStack_8 * 8 + 0x10011480));
    if (iVar1 == 0) break;
    uStack_8 = uStack_8 + 1;
  }
  return *(undefined4 *)(uStack_8 * 8 + 0x10011484);
}

