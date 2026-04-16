/*
 * Decompiled function
 * Entry address: 0x43e1a0
 * Signature: undefined thunk_FUN_00552400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74484 | DAT_00b74484 | read | type:— | value:../../data/globals/DAT_00b74484/code.c | xrefs:../../data/globals/DAT_00b74484/references.md
 */

void thunk_FUN_00552400(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  do {
    if (iVar2 == 0) {
      return;
    }
    iVar1 = *(int *)(iVar2 + 4);
    iVar5 = *in_ECX;
    if (*in_ECX == iVar2) {
      *in_ECX = iVar1;
    }
    else {
      do {
        iVar3 = iVar5;
        if (iVar3 == 0) goto LAB_0055243b;
        iVar5 = *(int *)(iVar3 + 4);
      } while (*(int *)(iVar3 + 4) != iVar2);
      *(int *)(iVar3 + 4) = *(int *)(iVar2 + 4);
    }
LAB_0055243b:
    piVar4 = DAT_00b74484;
    iVar5 = iVar2 - *DAT_00b74484 >> 3;
    *(byte *)(DAT_00b74484[1] + iVar5) = *(byte *)(DAT_00b74484[1] + iVar5) | 0x80;
    iVar2 = iVar1;
    if (iVar5 < piVar4[3]) {
      piVar4[3] = iVar5;
    }
  } while( true );
}

