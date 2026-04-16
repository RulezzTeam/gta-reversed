/*
 * Decompiled function
 * Entry address: 0x717900
 * Signature: undefined FUN_00717900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00717860 @ 0x717860 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_00717900(void)

{
  int in_ECX;
  char *pcVar1;
  
  pcVar1 = &DAT_00c6ea20;
  do {
    if ((*pcVar1 != '\0') && (*(int *)(pcVar1 + 0x2c) == in_ECX)) {
      FUN_00717860();
      *pcVar1 = '\0';
    }
    pcVar1 = pcVar1 + 0x150;
  } while ((int)pcVar1 < 0xc71420);
  return;
}

