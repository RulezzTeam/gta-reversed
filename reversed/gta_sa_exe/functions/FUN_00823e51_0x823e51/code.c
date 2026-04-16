/*
 * Decompiled function
 * Entry address: 0x823e51
 * Signature: undefined FUN_00823e51(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __unlock_file2 @ 0x824023 | (global)
 * TYPE: int | int
 */

void FUN_00823e51(void)

{
  int unaff_ESI;
  
  __unlock_file2(unaff_ESI,*(void **)(DAT_00c9c418 + unaff_ESI * 4));
  return;
}

