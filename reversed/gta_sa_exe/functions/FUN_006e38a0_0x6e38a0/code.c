/*
 * Decompiled function
 * Entry address: 0x6e38a0
 * Signature: undefined FUN_006e38a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e2b40 @ 0x6e2b40 | (global)
 * TYPE: byte | byte
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

void FUN_006e38a0(byte param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  FUN_006e2b40();
  piVar2 = DAT_00b74494;
  if ((param_1 & 1) != 0) {
    iVar1 = (in_ECX - *DAT_00b74494) / 0xa18;
    *(byte *)(DAT_00b74494[1] + iVar1) = *(byte *)(DAT_00b74494[1] + iVar1) | 0x80;
    if (iVar1 < piVar2[3]) {
      piVar2[3] = iVar1;
      return;
    }
  }
  return;
}

