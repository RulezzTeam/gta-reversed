/*
 * Decompiled function
 * Entry address: 0x6d3cf0
 * Signature: undefined FUN_006d3cf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00556000 @ 0x556000 | (global)
 * TYPE: int | int
 */

undefined4 FUN_006d3cf0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00556000(in_ECX + 0x1d);
  return (&DAT_00b76bd0)[iVar1 * 0xca];
}

