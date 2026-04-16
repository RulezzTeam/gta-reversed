/*
 * Decompiled function
 * Entry address: 0x5ec500
 * Signature: undefined FUN_005ec500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

int FUN_005ec500(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  piVar1 = DAT_00c09864;
  if (*(int *)(in_ECX + 0x30) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (*(int *)(in_ECX + 0x34) - *(int *)(in_ECX + 0x30)) / 0x14;
  }
  iVar2 = 0;
  if (0 < iVar4) {
    piVar6 = *(int **)(in_ECX + 0x30);
    do {
      if (*piVar6 == param_1) {
        iVar4 = piVar6[1];
        if (((char)piVar6[4] == '\0') && (piVar5 = DAT_00c09860, DAT_00c09860 != DAT_00c09864)) {
          while (*piVar5 != piVar6[1]) {
            piVar5 = piVar5 + 1;
            if (piVar5 == DAT_00c09864) {
              *(undefined1 *)(piVar6 + 4) = 1;
              return iVar4;
            }
          }
          piVar3 = piVar5 + 1;
          if (piVar3 != DAT_00c09864) {
            iVar2 = (int)piVar5 - (int)piVar3;
            do {
              *(int *)(iVar2 + (int)piVar3) = *piVar3;
              piVar3 = piVar3 + 1;
            } while (piVar3 != piVar1);
          }
          DAT_00c09864 = DAT_00c09864 + -1;
        }
        *(undefined1 *)(piVar6 + 4) = 1;
        return iVar4;
      }
      iVar2 = iVar2 + 1;
      piVar6 = piVar6 + 5;
    } while (iVar2 < iVar4);
  }
  return 0;
}

