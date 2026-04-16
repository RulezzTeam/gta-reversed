/*
 * Decompiled function
 * Entry address: 0x732000
 * Signature: undefined FUN_00732000(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 * | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read,write | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

void FUN_00732000(void)

{
  undefined4 *puVar1;
  undefined4 *_Memory;
  
  _Memory = DAT_00c8800c;
  if (DAT_00c8800c == (undefined4 *)0x0) {
    return;
  }
  puVar1 = DAT_00c8800c + 2;
  if (0 < (int)DAT_00c8800c[2]) {
    if (*(char *)(DAT_00c8800c + 4) != '\0') {
                    /* WARNING: Subroutine does not return */
      _free((void *)*DAT_00c8800c);
    }
    *DAT_00c8800c = 0;
    _Memory[1] = 0;
    *puVar1 = 0;
    _Memory[3] = 0;
  }
                    /* WARNING: Subroutine does not return */
  _free(_Memory);
}

