/*
 * Decompiled function
 * Entry address: 0x4b0af0
 * Signature: undefined FUN_004b0af0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_004b0af0(void)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_005e0170();
  if ((cVar1 == '\0') && (*(char *)(in_ECX + 0x14) == '\0')) {
    return 0;
  }
  return 1;
}

