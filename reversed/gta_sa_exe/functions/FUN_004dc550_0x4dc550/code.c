/*
 * Decompiled function
 * Entry address: 0x4dc550
 * Signature: undefined FUN_004dc550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858078 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: byte | byte
 * TYPE: undefined4 * | undefined4
 */

void FUN_004dc550(byte param_1)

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
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    _free(in_ECX);
  }
  return;
}

