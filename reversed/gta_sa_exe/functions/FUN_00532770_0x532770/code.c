/*
 * Decompiled function
 * Entry address: 0x532770
 * Signature: undefined FUN_00532770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00532560 @ 0x532560 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb744a0 | DAT_00b744a0 | read | type:— | value:../../data/globals/DAT_00b744a0/code.c | xrefs:../../data/globals/DAT_00b744a0/references.md
 */

void FUN_00532770(byte param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  FUN_00532560();
  piVar2 = DAT_00b744a0;
  if ((param_1 & 1) != 0) {
    iVar1 = (in_ECX - *DAT_00b744a0) / 0x38;
    *(byte *)(DAT_00b744a0[1] + iVar1) = *(byte *)(DAT_00b744a0[1] + iVar1) | 0x80;
    if (iVar1 < piVar2[3]) {
      piVar2[3] = iVar1;
      return;
    }
  }
  return;
}

