/*
 * Decompiled function
 * Entry address: 0x823816
 * Signature: undefined FUN_00823816(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __unlock_file @ 0x823ff4 | (global)
 * TYPE: FILE * | FILE
 */

void FUN_00823816(void)

{
  FILE *unaff_ESI;
  
  __unlock_file(unaff_ESI);
  return;
}

