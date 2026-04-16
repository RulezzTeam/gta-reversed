/*
 * Decompiled function
 * Entry address: 0x5a2bd0
 * Signature: undefined FUN_005a2bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059f660 @ 0x59f660 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb7449c | DAT_00b7449c | read | type:— | value:../../data/globals/DAT_00b7449c/code.c | xrefs:../../data/globals/DAT_00b7449c/references.md
 */

void FUN_005a2bd0(byte param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  FUN_0059f660();
  piVar2 = DAT_00b7449c;
  if ((param_1 & 1) != 0) {
    iVar1 = (in_ECX - *DAT_00b7449c) / 0x19c;
    *(byte *)(DAT_00b7449c[1] + iVar1) = *(byte *)(DAT_00b7449c[1] + iVar1) | 0x80;
    if (iVar1 < piVar2[3]) {
      piVar2[3] = iVar1;
      return;
    }
  }
  return;
}

