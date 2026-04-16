/*
 * Decompiled function
 * Entry address: 0x405fa0
 * Signature: undefined thunk_FUN_015610b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00405720 @ 0x405720 | (global)
 * CALLEE: thunk_FUN_0156c5f0 @ 0x405b60 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: _free @ 0x8213ae | (global)
 * CALLEE: FUN_00552520 @ 0x552520 | (global)
 * CALLEE: FUN_00552c90 @ 0x552c90 | (global)
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_015610b0(void)

{
  int iVar1;
  int *_Memory;
  int iVar2;
  int iVar3;
  
  FUN_00405720();
  iVar2 = 0;
  iVar3 = 0;
  _Memory = DAT_008e3fb0;
  do {
    if ((-1 < *(char *)(_Memory[1] + iVar2)) && (*_Memory + iVar3 != 0)) {
      thunk_FUN_0156c5f0(iVar2);
      _Memory = DAT_008e3fb0;
    }
    iVar1 = DAT_008e3fac;
    iVar3 = iVar3 + 0x34;
    iVar2 = iVar2 + 1;
  } while (iVar3 < 0x3400);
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
  DAT_008e3fb0 = (int *)0x0;
  if (0 < DAT_008e3f00) {
                    /* WARNING: Subroutine does not return */
    _free(DAT_008e3f08);
  }
  DAT_008e3f00 = 0;
  if (DAT_008e3fac != 0) {
    FUN_00552520();
    FUN_00552c90(iVar1);
  }
  DAT_008e3fac = 0;
  return;
}

