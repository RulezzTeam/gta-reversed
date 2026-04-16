/*
 * Decompiled function
 * Entry address: 0x54ff60
 * Signature: undefined FUN_0054ff60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 */

int FUN_0054ff60(int param_1)

{
  int iVar1;
  
  iVar1 = (param_1 - *DAT_00b74490) / 0x7c4;
  return (uint)*(byte *)(DAT_00b74490[1] + iVar1) + iVar1 * 0x100;
}

