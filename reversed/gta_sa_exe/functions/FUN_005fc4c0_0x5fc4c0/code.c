/*
 * Decompiled function
 * Entry address: 0x5fc4c0
 * Signature: undefined FUN_005fc4c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f7760 @ 0x5f7760 | (global)
 * CALLEE: FUN_005f77a0 @ 0x5f77a0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005f7800 @ 0x5f7800 | (global)
 * CALLEE: FUN_005fc440 @ 0x5fc440 | (global)
 * CALLEE: FUN_004ae100 @ 0x4ae100 | (global)
 * CALLEE: FUN_005f7470 @ 0x5f7470 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: bool | bool
 */

void FUN_005fc4c0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  char cVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  int *unaff_EBX;
  int *piVar18;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  undefined4 *puVar19;
  bool in_ZF;
  
  if (in_ZF) {
    cVar14 = FUN_005f7760();
    if (cVar14 != '\0') {
      cVar14 = FUN_005f77a0();
      if (cVar14 != '\0') goto LAB_005fc4fe;
    }
    if ((int *)unaff_ESI[1] != unaff_EBX) {
      (*(code *)**(undefined4 **)unaff_ESI[1])(1);
    }
    unaff_ESI[1] = unaff_EBX;
    if ((int *)unaff_ESI[0xa5] != unaff_EBX) {
      (*(code *)**(undefined4 **)unaff_ESI[0xa5])(1);
    }
    unaff_ESI[0xa5] = unaff_EBX;
  }
LAB_005fc4fe:
  iVar15 = *(int *)(unaff_EDI + 4);
  iVar16 = unaff_ESI[3];
  if (iVar15 != iVar16) {
    unaff_ESI[3] = iVar15;
    unaff_ESI[0x2b] = *(undefined4 *)(unaff_EDI + 4);
    unaff_ESI[0x7b] = *(undefined4 *)(unaff_EDI + 4);
  }
  iVar7 = *(int *)(unaff_EDI + 8);
  iVar1 = unaff_ESI[8];
  if (iVar7 != iVar1) {
    unaff_ESI[8] = iVar7;
    unaff_ESI[0x30] = *(undefined4 *)(unaff_EDI + 8);
    unaff_ESI[0x80] = *(undefined4 *)(unaff_EDI + 8);
  }
  iVar8 = *(int *)(unaff_EDI + 0xc);
  iVar2 = unaff_ESI[0xd];
  if (iVar8 != iVar2) {
    unaff_ESI[0xd] = iVar8;
    unaff_ESI[0x35] = *(undefined4 *)(unaff_EDI + 0xc);
    unaff_ESI[0x85] = *(undefined4 *)(unaff_EDI + 0xc);
  }
  iVar9 = *(int *)(unaff_EDI + 0x10);
  iVar3 = unaff_ESI[0x12];
  if (iVar9 != iVar3) {
    unaff_ESI[0x12] = iVar9;
    unaff_ESI[0x3a] = *(undefined4 *)(unaff_EDI + 0x10);
    unaff_ESI[0x8a] = *(undefined4 *)(unaff_EDI + 0x10);
  }
  iVar10 = *(int *)(unaff_EDI + 0x14);
  iVar4 = unaff_ESI[0x17];
  if (iVar10 != iVar4) {
    unaff_ESI[0x17] = iVar10;
    unaff_ESI[0x3f] = *(undefined4 *)(unaff_EDI + 0x14);
    unaff_ESI[0x8f] = *(undefined4 *)(unaff_EDI + 0x14);
  }
  iVar11 = *(int *)(unaff_EDI + 0x18);
  iVar5 = unaff_ESI[0x1c];
  if (iVar11 != iVar5) {
    unaff_ESI[0x1c] = iVar11;
    unaff_ESI[0x44] = *(undefined4 *)(unaff_EDI + 0x18);
    unaff_ESI[0x94] = *(undefined4 *)(unaff_EDI + 0x18);
  }
  iVar12 = *(int *)(unaff_EDI + 0x1c);
  iVar6 = unaff_ESI[0x21];
  if (iVar12 != iVar6) {
    unaff_ESI[0x21] = iVar12;
    unaff_ESI[0x49] = *(undefined4 *)(unaff_EDI + 0x1c);
    unaff_ESI[0x99] = *(undefined4 *)(unaff_EDI + 0x1c);
  }
  if (*(int *)(unaff_EDI + 0x20) == unaff_ESI[0x26]) {
    if ((iVar12 != iVar6 ||
        (iVar11 != iVar5 ||
        (iVar10 != iVar4 ||
        (iVar9 != iVar3 || (iVar8 != iVar2 || (iVar7 != iVar1 || iVar15 != iVar16)))))) !=
        (bool)(char)unaff_EBX) goto LAB_005fc60e;
  }
  else {
    unaff_ESI[0x26] = *(int *)(unaff_EDI + 0x20);
    unaff_ESI[0x4e] = *(undefined4 *)(unaff_EDI + 0x20);
    unaff_ESI[0x9e] = *(undefined4 *)(unaff_EDI + 0x20);
LAB_005fc60e:
    if ((int *)unaff_ESI[0xa4] == unaff_EBX) {
      puVar19 = unaff_ESI + 0x7c;
      iVar15 = 8;
      do {
        if ((int *)*puVar19 != unaff_EBX) {
          (*(code *)**(undefined4 **)*puVar19)(1);
        }
        *puVar19 = unaff_EBX;
        puVar19 = puVar19 + 5;
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
      (*(code *)**(undefined4 **)unaff_ESI[0xa3])(*unaff_ESI);
      FUN_005f7800();
      if ((int *)unaff_ESI[1] != unaff_EBX) {
        if ((int *)unaff_ESI[0xa5] == unaff_EBX) {
          uVar17 = FUN_005fc440();
          unaff_ESI[0xa5] = uVar17;
        }
        else {
          puVar19 = unaff_ESI + 4;
          iVar15 = 8;
          do {
            if ((int *)*puVar19 != unaff_EBX) {
              (*(code *)**(undefined4 **)*puVar19)(1);
            }
            *puVar19 = unaff_EBX;
            puVar19 = puVar19 + 5;
            iVar15 = iVar15 + -1;
          } while (iVar15 != 0);
          (**(code **)(*(int *)unaff_ESI[0xa5] + 4))();
        }
      }
    }
    else {
      (**(code **)(*(int *)unaff_ESI[0xa4] + 4))();
    }
  }
  piVar18 = (int *)0x0;
  if ((int *)unaff_ESI[2] == unaff_EBX) goto LAB_005fc768;
  if ((int *)unaff_ESI[1] == unaff_EBX) {
LAB_005fc72f:
    if ((int *)unaff_ESI[1] != unaff_EBX) {
      (*(code *)**(undefined4 **)unaff_ESI[1])(1);
    }
    unaff_ESI[1] = unaff_ESI[2];
    unaff_ESI[2] = unaff_EBX;
    if ((int *)unaff_ESI[0xa5] != unaff_EBX) {
      (*(code *)**(undefined4 **)unaff_ESI[0xa5])(1);
    }
    unaff_ESI[0xa5] = unaff_EBX;
    uVar17 = FUN_005fc440();
    unaff_ESI[0xa5] = uVar17;
  }
  else {
    piVar13 = (int *)((int *)unaff_ESI[1])[4];
    iVar15 = (**(code **)(*(int *)((int *)unaff_ESI[2])[4] + 4))();
    iVar16 = (**(code **)(*piVar13 + 4))();
    if (iVar15 == iVar16) {
      cVar14 = (**(code **)(**(int **)(unaff_ESI[2] + 0x10) + 0x3c))();
      if (cVar14 != '\0') goto LAB_005fc6e0;
    }
    else {
LAB_005fc6e0:
      cVar14 = FUN_004ae100(unaff_ESI[1]);
      if (cVar14 != '\0') goto LAB_005fc72f;
    }
    piVar13 = *(int **)(unaff_ESI[2] + 0x10);
    iVar15 = (**(code **)(**(int **)(unaff_ESI[1] + 0x10) + 4))();
    iVar16 = (**(code **)(*piVar13 + 4))();
    if (iVar16 == iVar15) {
      cVar14 = (**(code **)(**(int **)(unaff_ESI[2] + 0x10) + 0x3c))();
      if (cVar14 != '\0') {
        piVar18 = (int *)(**(code **)(*(int *)unaff_ESI[2] + 0x10))();
      }
    }
  }
LAB_005fc768:
  if ((int *)unaff_ESI[0xa4] != unaff_EBX) {
    iVar15 = (**(code **)(*(int *)unaff_ESI[0xa4] + 8))();
    if (iVar15 == 0) {
      if ((int *)unaff_ESI[0xa4] != unaff_EBX) {
        (*(code *)**(undefined4 **)unaff_ESI[0xa4])(1);
      }
      unaff_ESI[0xa4] = unaff_EBX;
    }
  }
  piVar13 = (int *)unaff_ESI[2];
  if ((piVar13 != unaff_EBX) && ((int *)unaff_ESI[1] != piVar13)) {
    (**(code **)*piVar13)(1);
    unaff_ESI[2] = unaff_EBX;
  }
  if ((((int *)unaff_ESI[0xa4] == unaff_EBX) && ((int *)unaff_ESI[1] != unaff_EBX)) &&
     ((int *)unaff_ESI[0xa5] != unaff_EBX)) {
    (**(code **)(*(int *)unaff_ESI[0xa5] + 8))();
  }
  if (piVar18 != unaff_EBX) {
    FUN_005f7470(piVar18);
    (**(code **)*piVar18)(1);
  }
  return;
}

