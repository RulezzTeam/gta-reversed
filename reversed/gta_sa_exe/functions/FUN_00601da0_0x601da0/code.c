/*
 * Decompiled function
 * Entry address: 0x601da0
 * Signature: undefined FUN_00601da0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681850 @ 0x681850 | (global)
 * CALLEE: FUN_004bc550 @ 0x4bc550 | (global)
 * CALLEE: FUN_004ab370 @ 0x4ab370 | (global)
 * CALLEE: FUN_005ff9d0 @ 0x5ff9d0 | (global)
 * CALLEE: FUN_005fff90 @ 0x5fff90 | (global)
 * TYPE: int | int
 */

void FUN_00601da0(void)

{
  int in_ECX;
  
  FUN_00681850();
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  FUN_004bc550();
  FUN_004ab370(0);
  FUN_005ff9d0();
  FUN_005ff9d0();
  FUN_005fff90();
  return;
}

