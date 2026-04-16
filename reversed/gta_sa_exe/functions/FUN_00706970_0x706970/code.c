/*
 * Decompiled function
 * Entry address: 0x706970
 * Signature: undefined FUN_00706970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00706520 @ 0x706520 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char * | char
 */

int * FUN_00706970(int param_1)

{
  bool bVar1;
  char *pcVar2;
  char *in_ECX;
  int iVar3;
  int *piVar4;
  bool bVar5;
  
  piVar4 = (int *)0x0;
  bVar5 = false;
  bVar1 = true;
  if (((((*(byte *)(param_1 + 0x36) & 7) != 3) || (bVar5 = *(int *)(param_1 + 0x598) == 0, !bVar5))
      && (iVar3 = *(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x58c),
         (*(byte *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x46d) & 1) != 0)) &&
     ((iVar3 != 0 &&
      (0.09 < *(float *)(iVar3 + 0x4c) * *(float *)(iVar3 + 0x4c) +
              *(float *)(iVar3 + 0x48) * *(float *)(iVar3 + 0x48) +
              *(float *)(iVar3 + 0x44) * *(float *)(iVar3 + 0x44))))) {
    bVar1 = false;
  }
  if ((*in_ECX != '\0') && (bVar1)) {
    if (bVar5) {
      piVar4 = *(int **)(in_ECX + 4);
    }
    else {
      pcVar2 = in_ECX + 0xc;
      iVar3 = 3;
      do {
        if (**(int **)(pcVar2 + -4) == 0) {
          piVar4 = *(int **)(pcVar2 + -4);
        }
        if (**(int **)pcVar2 == 0) {
          piVar4 = *(int **)pcVar2;
        }
        if (**(int **)(pcVar2 + 4) == 0) {
          piVar4 = *(int **)(pcVar2 + 4);
        }
        if (**(int **)(pcVar2 + 8) == 0) {
          piVar4 = *(int **)(pcVar2 + 8);
        }
        if (**(int **)(pcVar2 + 0xc) == 0) {
          piVar4 = *(int **)(pcVar2 + 0xc);
        }
        pcVar2 = pcVar2 + 0x14;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (piVar4 != (int *)0x0) {
      FUN_00706520(param_1);
      *(int **)(param_1 + 0x134) = piVar4;
      *(undefined1 *)(piVar4 + 1) = 1;
      *(undefined1 *)((int)piVar4 + 5) = 0;
    }
  }
  return piVar4;
}

