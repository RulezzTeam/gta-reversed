/*
 * Decompiled function
 * Entry address: 0x49cbc0
 * Signature: undefined thunk_FUN_01565470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 * | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xa9a888 | DAT_00a9a888 | write | type:— | value:../../data/globals/DAT_00a9a888/code.c | xrefs:../../data/globals/DAT_00a9a888/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_01565470(void)

{
  undefined4 *puVar1;
  undefined4 *_Memory;
  
  _Memory = DAT_00a9a888;
  if (DAT_00a9a888 == (undefined4 *)0x0) {
    DAT_00a9a888 = (undefined4 *)0x0;
    return;
  }
  puVar1 = DAT_00a9a888 + 2;
  if (0 < (int)DAT_00a9a888[2]) {
    if (*(char *)(DAT_00a9a888 + 4) != '\0') {
      LOCK();
      UNLOCK();
      return;
    }
    *DAT_00a9a888 = 0;
    _Memory[1] = 0;
    *puVar1 = 0;
    _Memory[3] = 0;
  }
                    /* WARNING: Subroutine does not return */
  _free(_Memory);
}

