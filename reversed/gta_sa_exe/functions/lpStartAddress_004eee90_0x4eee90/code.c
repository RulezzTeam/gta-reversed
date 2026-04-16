/*
 * Decompiled function
 * Entry address: 0x4eee90
 * Signature: undefined lpStartAddress_004eee90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004eed10 @ 0x4eed10 | (global)
 * CALLEE: ? @ 0x8580c4 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

/* lpStartAddress parameter of CreateThread
    */

undefined4 lpStartAddress_004eee90(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x809);
  while (cVar1 != '\0') {
    FUN_004eed10();
    Sleep(1);
    cVar1 = *(char *)(param_1 + 0x809);
  }
  return 0;
}

