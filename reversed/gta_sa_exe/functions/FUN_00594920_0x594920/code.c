/*
 * Decompiled function
 * Entry address: 0x594920
 * Signature: undefined FUN_00594920(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: char * | char
 */

int FUN_00594920(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar2 = 0;
  piVar5 = (int *)(in_ECX + 0x10);
  iVar6 = 8;
  do {
    iVar1 = *piVar5;
    if ((iVar1 != 0) && (iVar4 = (int)*(char *)(iVar1 + 0x40d), 0 < iVar4)) {
      pcVar3 = (char *)(iVar1 + 0x590);
      do {
        if (*pcVar3 == param_1) {
          iVar2 = iVar2 + 1;
        }
        pcVar3 = pcVar3 + 0x20;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    piVar5 = piVar5 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return iVar2;
}

