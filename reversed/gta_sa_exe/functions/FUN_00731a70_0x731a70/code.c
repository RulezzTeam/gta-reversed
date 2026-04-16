/*
 * Decompiled function
 * Entry address: 0x731a70
 * Signature: undefined FUN_00731a70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: short * | short
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00731a70(int param_1)

{
  short *psVar1;
  int iVar2;
  
  if (*(char *)(param_1 + DAT_00c8800c[1]) < '\0') {
    _DAT_00000004 = _DAT_00000004 + -1;
    return 0;
  }
  iVar2 = *DAT_00c8800c;
  psVar1 = (short *)(iVar2 + 4 + param_1 * 0xc);
  *psVar1 = *psVar1 + -1;
  return iVar2 + param_1 * 0xc;
}

