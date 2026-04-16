/*
 * Decompiled function
 * Entry address: 0x706ab0
 * Signature: undefined FUN_00706ab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00706870 @ 0x706870 | (global)
 * CALLEE: FUN_00706600 @ 0x706600 | (global)
 * CALLEE: FUN_00707ca0 @ 0x707ca0 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: char * | char
 */

void FUN_00706ab0(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  char *in_ECX;
  int iVar5;
  int *piVar6;
  
  if ((*in_ECX != '\0') && (in_ECX[1] != '\0')) {
    FUN_00706870();
    in_ECX[1] = '\0';
  }
  piVar4 = (int *)(in_ECX + 4);
  iVar5 = 0x10;
  piVar6 = piVar4;
  do {
    piVar1 = (int *)*piVar6;
    if (*piVar1 != 0) {
      if ((char)piVar1[1] == '\0') {
        uVar3 = (int)*(char *)((int)piVar1 + 5) - 3;
        uVar3 = ((int)uVar3 < 1) - 1 & uVar3;
      }
      else {
        uVar3 = (int)*(char *)((int)piVar1 + 5) + 3;
        if (99 < (int)uVar3) {
          uVar3 = 100;
        }
      }
      *(char *)((int)piVar1 + 5) = (char)uVar3;
      piVar1 = (int *)*piVar6;
      if (*(char *)((int)piVar1 + 5) == '\0') {
        if (*in_ECX != '\0') {
          *(undefined4 *)(*piVar1 + 0x134) = 0;
          *piVar1 = 0;
        }
      }
      else {
        FUN_00706600();
        FUN_00707ca0(*(undefined4 *)*piVar6,*(undefined4 *)(&DAT_00b79e90 + DAT_00b79fd0 * 4),
                     *(undefined4 *)(&DAT_00b79e50 + DAT_00b79fd0 * 4),
                     *(undefined4 *)(&DAT_00b79f90 + DAT_00b79fd0 * 4),
                     *(undefined4 *)(&DAT_00b79f50 + DAT_00b79fd0 * 4),
                     *(undefined4 *)(&DAT_00b79f10 + DAT_00b79fd0 * 4),
                     *(undefined4 *)(&DAT_00b79ed0 + DAT_00b79fd0 * 4));
      }
    }
    piVar6 = piVar6 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = 0x10;
  do {
    iVar2 = *piVar4;
    piVar4 = piVar4 + 1;
    iVar5 = iVar5 + -1;
    *(undefined1 *)(iVar2 + 4) = 0;
  } while (iVar5 != 0);
  return;
}

