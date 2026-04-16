/*
 * Decompiled function
 * Entry address: 0x440b90
 * Signature: undefined thunk_FUN_01563940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00552a40 @ 0x552a40 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_00552520 @ 0x552520 | (global)
 * CALLEE: FUN_00552c90 @ 0x552c90 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 */

void thunk_FUN_01563940(void)

{
  char *pcVar1;
  int *_Memory;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_0096a7d8[2];
  _Memory = DAT_0096a7d8;
  if (iVar2 != 0) {
    iVar3 = iVar2 * 0x3c;
    do {
      pcVar1 = (char *)(_Memory[1] + -1 + iVar2);
      iVar2 = iVar2 + -1;
      iVar3 = iVar3 + -0x3c;
      if ((-1 < *pcVar1) && (*_Memory + iVar3 != 0)) {
        FUN_00552a40(*_Memory + iVar3);
        _Memory = DAT_0096a7d8;
      }
    } while (iVar2 != 0);
  }
  iVar2 = DAT_0096a7d0;
  if (_Memory != (int *)0x0) {
    if (0 < _Memory[2]) {
      if ((char)_Memory[4] != '\0') {
        LOCK();
        UNLOCK();
        return;
      }
      *_Memory = 0;
      _Memory[1] = 0;
      _Memory[2] = 0;
      _Memory[3] = 0;
    }
                    /* WARNING: Subroutine does not return */
    _free(_Memory);
  }
  DAT_0096a7d8 = (int *)0x0;
  if (DAT_0096a7d0 != 0) {
    FUN_00552520();
    FUN_00552c90(iVar2);
  }
  DAT_0096a7d0 = 0;
  DAT_0096a7c4 = 0;
  return;
}

