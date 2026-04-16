/*
 * Decompiled function
 * Entry address: 0x5ee4e0
 * Signature: undefined FUN_005ee4e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ee530 @ 0x5ee530 | (global)
 * TYPE: int * | int
 * TYPE: byte | byte
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb744c4 | DAT_00b744c4 | read | type:— | value:../../data/globals/DAT_00b744c4/code.c | xrefs:../../data/globals/DAT_00b744c4/references.md
 */

void FUN_005ee4e0(byte param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  FUN_005ee530();
  piVar2 = DAT_00b744c4;
  if ((param_1 & 1) != 0) {
    iVar1 = (in_ECX - *DAT_00b744c4) / 0xc4;
    *(byte *)(DAT_00b744c4[1] + iVar1) = *(byte *)(DAT_00b744c4[1] + iVar1) | 0x80;
    if (iVar1 < piVar2[3]) {
      piVar2[3] = iVar1;
      return;
    }
  }
  return;
}

