/*
 * Decompiled function
 * Entry address: 0x4dc490
 * Signature: undefined FUN_004dc490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858078 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_004dc490(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_0085f0bc;
  if (*(char *)(in_ECX + 3) != '\0') {
    *(undefined1 *)(in_ECX + 3) = 0;
    CloseHandle((HANDLE)in_ECX[1]);
  }
  if ((void *)in_ECX[2] != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free((void *)in_ECX[2]);
  }
  return;
}

