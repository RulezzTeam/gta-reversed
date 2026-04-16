/*
 * Decompiled function
 * Entry address: 0x5b75e0
 * Signature: undefined FUN_005b75e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_00731c80 @ 0x731c80 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b75e0(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_40 [32];
  undefined1 auStack_20 [32];
  
  _sscanf(param_1,"%s %s",auStack_40,auStack_20);
  iVar1 = FUN_00731850(auStack_40);
  if (iVar1 == -1) {
    iVar1 = FUN_00731c80(auStack_40);
  }
  iVar2 = FUN_00731850(auStack_20);
  if (iVar2 == -1) {
    iVar2 = FUN_00731c80(auStack_20);
  }
  if (*(char *)(iVar1 + DAT_00c8800c[1]) < '\0') {
    _DAT_00000006 = (short)iVar2;
    return;
  }
  *(short *)(*DAT_00c8800c + iVar1 * 0xc + 6) = (short)iVar2;
  return;
}

