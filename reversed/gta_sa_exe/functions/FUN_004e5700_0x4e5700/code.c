/*
 * Decompiled function
 * Entry address: 0x4e5700
 * Signature: undefined FUN_004e5700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e3fb0 @ 0x4e3fb0 | (global)
 * TYPE: int | int
 * TYPE: short | short
 */

void FUN_004e5700(short param_1)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x90) != '\0') && (*(undefined1 *)(in_ECX + 0x9a) = 1, param_1 != 0)) {
    FUN_004e3fb0();
  }
  return;
}

