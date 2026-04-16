/*
 * Decompiled function
 * Entry address: 0x4655e0
 * Signature: undefined FUN_004655e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00463830 @ 0x463830 | (global)
 * TYPE: int | int
 * TYPE: char | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

void FUN_004655e0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  
  iVar2 = FUN_00821b40();
  piVar5 = (int *)(in_ECX + 4);
  iVar4 = 6;
  do {
    iVar3 = piVar5[-1] >> 8;
    cVar1 = (char)piVar5[-1];
    if ((*(char *)(DAT_00b74494[1] + iVar3) == cVar1) && (iVar3 * 0xa18 + *DAT_00b74494 != 0)) {
      if (*(char *)(iVar3 + DAT_00b74494[1]) == cVar1) {
        iVar3 = iVar3 * 0xa18 + *DAT_00b74494;
      }
      else {
        iVar3 = 0;
      }
      cVar1 = FUN_00463830(iVar3);
      if (cVar1 == '\0') goto LAB_00465669;
      *piVar5 = *piVar5 + iVar2;
    }
    else {
      piVar5[-1] = -1;
LAB_00465669:
      *piVar5 = 0;
    }
    piVar5 = piVar5 + 2;
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      return;
    }
  } while( true );
}

