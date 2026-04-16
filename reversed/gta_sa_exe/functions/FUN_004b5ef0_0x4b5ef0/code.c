/*
 * Decompiled function
 * Entry address: 0x4b5ef0
 * Signature: undefined FUN_004b5ef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ae3c0 @ 0x4ae3c0 | (global)
 * TYPE: int * | int
 * TYPE: byte | byte
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb744ac | DAT_00b744ac | read | type:— | value:../../data/globals/DAT_00b744ac/code.c | xrefs:../../data/globals/DAT_00b744ac/references.md
 */

void FUN_004b5ef0(byte param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  FUN_004ae3c0();
  piVar2 = DAT_00b744ac;
  if ((param_1 & 1) != 0) {
    iVar1 = (in_ECX - *DAT_00b744ac) / 0x44;
    *(byte *)(DAT_00b744ac[1] + iVar1) = *(byte *)(DAT_00b744ac[1] + iVar1) | 0x80;
    if (iVar1 < piVar2[3]) {
      piVar2[3] = iVar1;
      return;
    }
  }
  return;
}

