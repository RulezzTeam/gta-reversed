/*
 * Decompiled function
 * Entry address: 0x5980fd
 * Signature: undefined FUN_005980fd(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d3990 @ 0x4d3990 | (global)
 * TYPE: int | int
 */

undefined4 FUN_005980fd(void)

{
  int iVar1;
  
  iVar1 = FUN_004d3990();
  return CONCAT31((int3)((uint)(iVar1 * 0x20) >> 8),(&DAT_00b5d4b0)[iVar1 * 0x20] == '\x01');
}

