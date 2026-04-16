/*
 * Decompiled function
 * Entry address: 0x681c10
 * Signature: undefined FUN_00681c10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00681a80 @ 0x681a80 | (global)
 * CALLEE: FUN_00681920 @ 0x681920 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: bool | bool
 */

void FUN_00681c10(void)

{
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int in_ECX;
  int *piVar9;
  int iVar10;
  int iStack_4;
  
  iVar10 = 0;
  while (*(int *)(in_ECX + iVar10 * 4) == 0) {
    iVar10 = iVar10 + 1;
    if (4 < iVar10) goto LAB_00681d53;
  }
  if (iVar10 < 0) goto LAB_00681d53;
  piVar4 = *(int **)(in_ECX + iVar10 * 4);
  piVar9 = (int *)0x0;
  while (piVar7 = piVar4, piVar7 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*piVar7 + 8))();
    piVar9 = piVar7;
  }
  cVar3 = (**(code **)(*piVar9 + 0xc))();
  if (cVar3 == '\0') {
    puVar1 = *(undefined4 **)(in_ECX + iVar10 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    *(undefined4 *)(in_ECX + iVar10 * 4) = 0;
    return;
  }
  iVar5 = 0;
  bVar2 = false;
  do {
    iVar5 = iVar5 + 1;
    if (10 < iVar5) {
      bVar2 = true;
    }
    FUN_00681a80(*(undefined4 *)(in_ECX + iVar10 * 4));
    piVar4 = *(int **)(in_ECX + iVar10 * 4);
    piVar9 = (int *)0x0;
    while (piVar7 = piVar4, piVar7 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar7 + 8))();
      piVar9 = piVar7;
    }
    cVar3 = (**(code **)(*piVar9 + 0xc))();
    if (cVar3 == '\0') {
      FUN_00681920(piVar9[1]);
      piVar4 = *(int **)(in_ECX + iVar10 * 4);
      piVar9 = (int *)0x0;
      while (piVar7 = piVar4, piVar7 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar7 + 8))();
        piVar9 = piVar7;
      }
      cVar3 = (**(code **)(*piVar9 + 0xc))();
      if (cVar3 != '\0') goto LAB_00681ce9;
      puVar1 = *(undefined4 **)(in_ECX + iVar10 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
LAB_00681d4c:
      *(undefined4 *)(in_ECX + iVar10 * 4) = 0;
LAB_00681d53:
      piVar9 = (int *)(in_ECX + 0x14);
      iStack_4 = 6;
      do {
        piVar4 = (int *)*piVar9;
        if (piVar4 != (int *)0x0) {
          do {
            FUN_00681a80(piVar4);
            piVar7 = piVar4;
            do {
              piVar8 = piVar7;
              piVar7 = (int *)(**(code **)(*piVar8 + 8))();
            } while (piVar7 != (int *)0x0);
            cVar3 = (**(code **)(*piVar8 + 0xc))();
            piVar7 = piVar4;
            if (cVar3 == '\0') {
              (**(code **)*piVar4)(1);
              goto LAB_00681dca;
            }
            do {
              piVar8 = piVar7;
              piVar7 = (int *)(**(code **)(*piVar8 + 8))();
            } while (piVar7 != (int *)0x0);
            cVar3 = (**(code **)(*piVar8 + 0x1c))(*(undefined4 *)(in_ECX + 0x2c));
            if (cVar3 == '\0') goto LAB_00681dd1;
            FUN_00681920(piVar8[1]);
            iVar10 = (**(code **)(*piVar4 + 8))();
          } while (iVar10 != 0);
          (**(code **)*piVar4)(1);
LAB_00681dca:
          *piVar9 = 0;
        }
LAB_00681dd1:
        piVar9 = piVar9 + 1;
        iStack_4 = iStack_4 + -1;
        if (iStack_4 == 0) {
          return;
        }
      } while( true );
    }
LAB_00681ce9:
    piVar4 = *(int **)(in_ECX + iVar10 * 4);
    piVar9 = (int *)0x0;
    while (piVar7 = piVar4, piVar7 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar7 + 8))();
      piVar9 = piVar7;
    }
    cVar3 = (**(code **)(*piVar9 + 0x1c))(*(undefined4 *)(in_ECX + 0x2c));
    if (cVar3 == '\0') goto LAB_00681d53;
    FUN_00681920(piVar9[1]);
    iVar6 = (**(code **)(**(int **)(in_ECX + iVar10 * 4) + 8))();
    if (iVar6 == 0) {
      puVar1 = *(undefined4 **)(in_ECX + iVar10 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      goto LAB_00681d4c;
    }
    if (bVar2) goto LAB_00681d53;
  } while( true );
}

