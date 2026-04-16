/*
 * Decompiled function
 * Entry address: 0x706a60
 * Signature: undefined FUN_00706a60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00706440 @ 0x706440 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_00705400 @ 0x705400 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_00706a60(void)

{
  void *_Memory;
  char *in_ECX;
  int iVar1;
  char *pcVar2;
  
  if (*in_ECX != '\0') {
    iVar1 = 0x10;
    pcVar2 = in_ECX;
    do {
      pcVar2 = pcVar2 + 4;
      _Memory = *(void **)pcVar2;
      if (_Memory != (void *)0x0) {
        FUN_00706440();
                    /* WARNING: Subroutine does not return */
        _free(_Memory);
      }
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\0';
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    FUN_00705400();
    FUN_00705400();
    *in_ECX = '\0';
  }
  return;
}

