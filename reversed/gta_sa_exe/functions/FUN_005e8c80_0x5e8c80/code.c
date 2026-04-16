/*
 * Decompiled function
 * Entry address: 0x5e8c80
 * Signature: undefined FUN_005e8c80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e8620 @ 0x5e8620 | (global)
 * TYPE: int * | int
 * TYPE: byte | byte
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 */

void FUN_005e8c80(byte param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  FUN_005e8620();
  piVar2 = DAT_00b74490;
  if ((param_1 & 1) != 0) {
    iVar1 = (in_ECX - *DAT_00b74490) / 0x7c4;
    *(byte *)(DAT_00b74490[1] + iVar1) = *(byte *)(DAT_00b74490[1] + iVar1) | 0x80;
    if (iVar1 < piVar2[3]) {
      piVar2[3] = iVar1;
      return;
    }
  }
  return;
}

