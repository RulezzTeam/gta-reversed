/*
 * Decompiled function
 * Entry address: 0x542080
 * Signature: undefined FUN_00542080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb7448c | DAT_00b7448c | read | type:— | value:../../data/globals/DAT_00b7448c/code.c | xrefs:../../data/globals/DAT_00b7448c/references.md
 */

void FUN_00542080(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  iVar4 = *in_ECX;
  while (iVar4 != 0) {
    piVar1 = (int *)(iVar4 + 0x10);
    iVar2 = *piVar1;
    if (*in_ECX == iVar4) {
      *in_ECX = iVar2;
    }
    if (*(int *)(iVar4 + 0xc) != 0) {
      *(int *)(*(int *)(iVar4 + 0xc) + 0x10) = *piVar1;
    }
    if (*piVar1 != 0) {
      *(undefined4 *)(*piVar1 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
    }
    piVar1 = DAT_00b7448c;
    iVar3 = (iVar4 - *DAT_00b7448c) / 0x14;
    *(byte *)(DAT_00b7448c[1] + iVar3) = *(byte *)(DAT_00b7448c[1] + iVar3) | 0x80;
    iVar4 = iVar2;
    if (iVar3 < piVar1[3]) {
      piVar1[3] = iVar3;
    }
  }
  return;
}

