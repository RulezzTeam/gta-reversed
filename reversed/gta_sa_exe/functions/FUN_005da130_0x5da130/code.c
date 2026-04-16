/*
 * Decompiled function
 * Entry address: 0x5da130
 * Signature: undefined FUN_005da130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_00805820 @ 0x805820 | (global)
 * TYPE: undefined4 * | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc02d28 | DAT_00c02d28 | read,write | type:— | value:../../data/globals/DAT_00c02d28/code.c | xrefs:../../data/globals/DAT_00c02d28/references.md
 * GLOBAL: 0xc02d2c | DAT_00c02d2c | read,write | type:— | value:../../data/globals/DAT_00c02d2c/code.c | xrefs:../../data/globals/DAT_00c02d2c/references.md
 * GLOBAL: 0xc02d30 | DAT_00c02d30 | read,write | type:— | value:../../data/globals/DAT_00c02d30/code.c | xrefs:../../data/globals/DAT_00c02d30/references.md
 */

void FUN_005da130(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *_Memory;
  
  _Memory = DAT_00c02d30;
  puVar1 = DAT_00c02d2c;
  puVar2 = DAT_00c02d28;
  if (DAT_00c02d28 == (undefined4 *)0x0) {
    DAT_00c02d28 = (undefined4 *)0x0;
    if (DAT_00c02d2c == (undefined4 *)0x0) {
      DAT_00c02d2c = (undefined4 *)0x0;
      if (DAT_00c02d30 == (undefined4 *)0x0) {
        DAT_00c02d30 = (undefined4 *)0x0;
        if (DAT_00c02d24 != 0) {
          FUN_00805820(DAT_00c02d24);
          DAT_00c02d24 = 0;
        }
        return;
      }
      puVar2 = DAT_00c02d30 + 2;
      if (0 < (int)DAT_00c02d30[2]) {
        if (*(char *)(DAT_00c02d30 + 4) != '\0') {
                    /* WARNING: Subroutine does not return */
          _free((void *)*DAT_00c02d30);
        }
        *DAT_00c02d30 = 0;
        _Memory[1] = 0;
        *puVar2 = 0;
        _Memory[3] = 0;
      }
                    /* WARNING: Subroutine does not return */
      _free(_Memory);
    }
    puVar2 = DAT_00c02d2c + 2;
    if (0 < (int)DAT_00c02d2c[2]) {
      if (*(char *)(DAT_00c02d2c + 4) != '\0') {
                    /* WARNING: Subroutine does not return */
        _free((void *)*DAT_00c02d2c);
      }
      *DAT_00c02d2c = 0;
      puVar1[1] = 0;
      *puVar2 = 0;
      puVar1[3] = 0;
    }
                    /* WARNING: Subroutine does not return */
    _free(puVar1);
  }
  puVar1 = DAT_00c02d28 + 2;
  if (0 < (int)DAT_00c02d28[2]) {
    if (*(char *)(DAT_00c02d28 + 4) != '\0') {
                    /* WARNING: Subroutine does not return */
      _free((void *)*DAT_00c02d28);
    }
    *DAT_00c02d28 = 0;
    puVar2[1] = 0;
    *puVar1 = 0;
    puVar2[3] = 0;
  }
                    /* WARNING: Subroutine does not return */
  _free(puVar2);
}

