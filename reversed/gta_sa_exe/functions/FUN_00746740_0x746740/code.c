/*
 * Decompiled function
 * Entry address: 0x746740
 * Signature: undefined FUN_00746740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc920d4 | ppv_00c920d4 | read | type:— | value:../../data/globals/ppv_00c920d4/code.c | xrefs:../../data/globals/ppv_00c920d4/references.md
 * GLOBAL: 0xc920d8 | DAT_00c920d8 | read | type:— | value:../../data/globals/DAT_00c920d8/code.c | xrefs:../../data/globals/DAT_00c920d8/references.md
 * GLOBAL: 0xc920dc | DAT_00c920dc | read | type:— | value:../../data/globals/DAT_00c920dc/code.c | xrefs:../../data/globals/DAT_00c920dc/references.md
 * GLOBAL: 0xc920e0 | DAT_00c920e0 | read | type:— | value:../../data/globals/DAT_00c920e0/code.c | xrefs:../../data/globals/DAT_00c920e0/references.md
 * GLOBAL: 0xc920e4 | DAT_00c920e4 | read | type:— | value:../../data/globals/DAT_00c920e4/code.c | xrefs:../../data/globals/DAT_00c920e4/references.md
 */

void FUN_00746740(void)

{
  if (DAT_00c920dc != (int *)0x0) {
    (**(code **)(*DAT_00c920dc + 8))(DAT_00c920dc);
  }
  DAT_00c920dc = (int *)0x0;
  if (DAT_00c920e4 != (int *)0x0) {
    (**(code **)(*DAT_00c920e4 + 8))(DAT_00c920e4);
  }
  DAT_00c920e4 = (int *)0x0;
  if (DAT_00c920d8 != (int *)0x0) {
    (**(code **)(*DAT_00c920d8 + 8))(DAT_00c920d8);
  }
  DAT_00c920d8 = (int *)0x0;
  if (DAT_00c920e0 != (int *)0x0) {
    (**(code **)(*DAT_00c920e0 + 8))(DAT_00c920e0);
  }
  DAT_00c920e0 = (int *)0x0;
  if (ppv_00c920d4 != (LPVOID *)0x0) {
    (**(code **)((int)*ppv_00c920d4 + 8))(ppv_00c920d4);
  }
  ppv_00c920d4 = (LPVOID *)0x0;
  return;
}

