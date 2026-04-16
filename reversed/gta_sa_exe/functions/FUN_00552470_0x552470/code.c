/*
 * Decompiled function
 * Entry address: 0x552470
 * Signature: undefined FUN_00552470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74488 | DAT_00b74488 | read | type:— | value:../../data/globals/DAT_00b74488/code.c | xrefs:../../data/globals/DAT_00b74488/references.md
 */

void FUN_00552470(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  iVar4 = *in_ECX;
  while (iVar4 != 0) {
    piVar1 = (int *)(iVar4 + 4);
    iVar2 = *piVar1;
    if (*in_ECX == iVar4) {
      *in_ECX = iVar2;
    }
    if (*(int *)(iVar4 + 8) != 0) {
      *(int *)(*(int *)(iVar4 + 8) + 4) = *piVar1;
    }
    if (*piVar1 != 0) {
      *(undefined4 *)(*piVar1 + 8) = *(undefined4 *)(iVar4 + 8);
    }
    piVar1 = DAT_00b74488;
    iVar3 = (iVar4 - *DAT_00b74488) / 0xc;
    *(byte *)(DAT_00b74488[1] + iVar3) = *(byte *)(DAT_00b74488[1] + iVar3) | 0x80;
    iVar4 = iVar2;
    if (iVar3 < piVar1[3]) {
      piVar1[3] = iVar3;
    }
  }
  return;
}

