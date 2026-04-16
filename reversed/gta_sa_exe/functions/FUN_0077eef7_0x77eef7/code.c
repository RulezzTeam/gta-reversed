/*
 * Decompiled function
 * Entry address: 0x77eef7
 * Signature: undefined FUN_0077eef7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00774602 @ 0x774602 | (global)
 * CALLEE: FUN_0077eb3c @ 0x77eb3c | (global)
 * CALLEE: FUN_00773c7b @ 0x773c7b | (global)
 * CALLEE: FUN_0077eebc @ 0x77eebc | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_00780e8c @ 0x780f88 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: uint | uint
 */

int FUN_0077eef7(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5,undefined4 *param_6,undefined4 *param_7)

{
  char *pcVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 in_ECX;
  uint uVar9;
  undefined4 *puVar10;
  
  do {
    iVar6 = param_3;
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = 0;
    }
    if (param_7 != (undefined4 *)0x0) {
      *param_7 = 0;
    }
    iVar4 = FUN_00774602(iVar6);
    if (iVar4 != 0) {
      iVar6 = FUN_0077eb3c(param_1,param_2,0,0,iVar6,0,0,param_4,param_5,param_6,param_7);
      return iVar6;
    }
    if (*(int *)(iVar6 + 4) != 0xc) {
      FUN_00773c7b(in_ECX,iVar6,0,"internal error: expression expected");
      return -0x7fffbffb;
    }
    iVar4 = iVar6;
    if (1 < (uint)(*(int *)(iVar6 + 0x18) * *(int *)(iVar6 + 0x14))) {
      pcVar5 = "expressions returning objects in an array or struct not yet implemented";
      goto LAB_0077f0a4;
    }
    do {
      if (*(int *)(iVar4 + 0x1c) != 0) break;
      iVar4 = *(int *)(iVar4 + 0x20);
    } while (*(int *)(iVar4 + 4) == 0xc);
    do {
      if (*(int *)(iVar4 + 4) != 1) break;
      iVar4 = *(int *)(iVar4 + 8);
    } while (iVar4 != 0);
    if (iVar4 == 0) goto LAB_0077f099;
    if ((*(int *)(iVar4 + 4) == 0xc) && (*(int *)(iVar4 + 0x1c) == 0x1b)) {
      iVar6 = FUN_0077eebc(param_1,param_2,*(undefined4 *)(*(int *)(iVar4 + 0x24) + 0x20),
                           *(undefined4 *)(*(int *)(iVar4 + 0x24) + 0x24),0,
                           *(undefined4 *)(*(int *)(iVar4 + 0x20) + 0x18),param_5,param_6,param_7);
      return iVar6;
    }
    if (*(int *)(iVar4 + 4) != 0xd) goto LAB_0077f099;
  } while ((*(int *)(iVar4 + 0x10) == 4) &&
          (param_3 = *(int *)(iVar4 + 0x18), *(int *)(*(int *)(iVar4 + 0x18) + 4) == 0xc));
  if (*(int *)(iVar4 + 0x10) == 5) {
    if (param_6 != (undefined4 *)0x0) {
      piVar3 = *(int **)(iVar4 + 0x18);
      *param_6 = piVar3;
      (**(code **)(*piVar3 + 4))(piVar3);
    }
    if (param_7 != (undefined4 *)0x0) {
      *param_7 = 0;
    }
  }
  else {
    if (((*(int *)(iVar4 + 0x10) != 6) || (*(int *)(iVar4 + 0x20) != 9)) ||
       (pcVar5 = *(char **)(iVar4 + 0x28), pcVar5 == (char *)0x0)) {
LAB_0077f099:
      pcVar5 = "non-trivial object expressions not yet implemented";
LAB_0077f0a4:
      FUN_00773c7b(in_ECX,iVar6,0xdac,pcVar5);
      return -0x7fffbfff;
    }
    if (param_6 != (undefined4 *)0x0) {
      pcVar1 = pcVar5 + 1;
      do {
        cVar2 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
      iVar6 = thunk_FUN_00780e8c(pcVar5 + (1 - (int)pcVar1),param_6);
      if (iVar6 < 0) {
        return iVar6;
      }
      piVar3 = (int *)*param_6;
      uVar7 = (**(code **)(*piVar3 + 0x10))(piVar3);
      puVar10 = *(undefined4 **)(iVar4 + 0x28);
      puVar8 = (undefined4 *)(**(code **)(*piVar3 + 0xc))(piVar3);
      for (uVar9 = uVar7 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *puVar8 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar10;
        puVar10 = (undefined4 *)((int)puVar10 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
    }
    if (param_7 != (undefined4 *)0x0) {
      *param_7 = 1;
    }
  }
  return 0;
}

