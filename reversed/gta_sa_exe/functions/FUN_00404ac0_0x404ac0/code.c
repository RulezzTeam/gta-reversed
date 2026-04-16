/*
 * Decompiled function
 * Entry address: 0x404ac0
 * Signature: undefined FUN_00404ac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * TYPE: char * | char
 * TYPE: int * | int
 */

int FUN_00404ac0(char *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if (0 < DAT_008e3fb0[2]) {
    iVar4 = 0;
    piVar2 = DAT_008e3fb0;
    do {
      if (((-1 < *(char *)(iVar3 + piVar2[1])) && (*piVar2 + iVar4 != 0)) &&
         (iVar1 = __stricmp(param_1,(char *)(*piVar2 + iVar4 + 0x10)), piVar2 = DAT_008e3fb0,
         iVar1 == 0)) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x34;
    } while (iVar3 < piVar2[2]);
  }
  return -1;
}

