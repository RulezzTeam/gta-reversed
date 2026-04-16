/*
 * Decompiled function
 * Entry address: 0x5fc4a0
 * Signature: undefined FUN_005fc4a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f87a0 @ 0x5f87a0 | (global)
 * CALLEE: FUN_00403caf @ 0x403caf | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005f7800 @ 0x5f7800 | (global)
 * CALLEE: FUN_005fc440 @ 0x5fc440 | (global)
 * CALLEE: FUN_004ae100 @ 0x4ae100 | (global)
 * CALLEE: FUN_005f7470 @ 0x5f7470 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_005fc4a0(void)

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
  int iVar13;
  undefined4 *puVar14;
  char cVar15;
  int iVar16;
  int iVar17;
  int *in_ECX;
  undefined4 *puVar18;
  int *piVar19;
  
  FUN_005f87a0();
  iVar16 = *in_ECX;
  if (in_ECX[1] != 0) {
    FUN_00403caf();
    return;
  }
  iVar17 = *(int *)(iVar16 + 0xc);
  iVar7 = in_ECX[3];
  if (iVar17 != iVar7) {
    in_ECX[3] = iVar17;
    in_ECX[0x2b] = *(int *)(iVar16 + 0xc);
    in_ECX[0x7b] = *(int *)(iVar16 + 0xc);
  }
  iVar8 = *(int *)(iVar16 + 0x10);
  iVar1 = in_ECX[8];
  if (iVar8 != iVar1) {
    in_ECX[8] = iVar8;
    in_ECX[0x30] = *(int *)(iVar16 + 0x10);
    in_ECX[0x80] = *(int *)(iVar16 + 0x10);
  }
  iVar9 = *(int *)(iVar16 + 0x14);
  iVar2 = in_ECX[0xd];
  if (iVar9 != iVar2) {
    in_ECX[0xd] = iVar9;
    in_ECX[0x35] = *(int *)(iVar16 + 0x14);
    in_ECX[0x85] = *(int *)(iVar16 + 0x14);
  }
  iVar10 = *(int *)(iVar16 + 0x18);
  iVar3 = in_ECX[0x12];
  if (iVar10 != iVar3) {
    in_ECX[0x12] = iVar10;
    in_ECX[0x3a] = *(int *)(iVar16 + 0x18);
    in_ECX[0x8a] = *(int *)(iVar16 + 0x18);
  }
  iVar11 = *(int *)(iVar16 + 0x1c);
  iVar4 = in_ECX[0x17];
  if (iVar11 != iVar4) {
    in_ECX[0x17] = iVar11;
    in_ECX[0x3f] = *(int *)(iVar16 + 0x1c);
    in_ECX[0x8f] = *(int *)(iVar16 + 0x1c);
  }
  iVar12 = *(int *)(iVar16 + 0x20);
  iVar5 = in_ECX[0x1c];
  if (iVar12 != iVar5) {
    in_ECX[0x1c] = iVar12;
    in_ECX[0x44] = *(int *)(iVar16 + 0x20);
    in_ECX[0x94] = *(int *)(iVar16 + 0x20);
  }
  iVar13 = *(int *)(iVar16 + 0x24);
  iVar6 = in_ECX[0x21];
  if (iVar13 != iVar6) {
    in_ECX[0x21] = iVar13;
    in_ECX[0x49] = *(int *)(iVar16 + 0x24);
    in_ECX[0x99] = *(int *)(iVar16 + 0x24);
  }
  if (*(int *)(iVar16 + 0x28) == in_ECX[0x26]) {
    if (iVar13 != iVar6 ||
        (iVar12 != iVar5 ||
        (iVar11 != iVar4 ||
        (iVar10 != iVar3 || (iVar9 != iVar2 || (iVar8 != iVar1 || iVar17 != iVar7))))))
    goto LAB_005fc60e;
  }
  else {
    in_ECX[0x26] = *(int *)(iVar16 + 0x28);
    in_ECX[0x4e] = *(int *)(iVar16 + 0x28);
    in_ECX[0x9e] = *(int *)(iVar16 + 0x28);
LAB_005fc60e:
    if ((int *)in_ECX[0xa4] == (int *)0x0) {
      piVar19 = in_ECX + 0x7c;
      iVar16 = 8;
      do {
        if ((undefined4 *)*piVar19 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar19)(1);
        }
        *piVar19 = 0;
        piVar19 = piVar19 + 5;
        iVar16 = iVar16 + -1;
      } while (iVar16 != 0);
      (*(code *)**(undefined4 **)in_ECX[0xa3])(*in_ECX,0);
      FUN_005f7800();
      if (in_ECX[1] != 0) {
        if (in_ECX[0xa5] == 0) {
          iVar16 = FUN_005fc440();
          in_ECX[0xa5] = iVar16;
        }
        else {
          piVar19 = in_ECX + 4;
          iVar16 = 8;
          do {
            if ((undefined4 *)*piVar19 != (undefined4 *)0x0) {
              (*(code *)**(undefined4 **)*piVar19)(1);
            }
            *piVar19 = 0;
            piVar19 = piVar19 + 5;
            iVar16 = iVar16 + -1;
          } while (iVar16 != 0);
          (**(code **)(*(int *)in_ECX[0xa5] + 4))();
        }
      }
    }
    else {
      (**(code **)(*(int *)in_ECX[0xa4] + 4))();
    }
  }
  puVar18 = (undefined4 *)0x0;
  if (in_ECX[2] == 0) goto LAB_005fc768;
  if (in_ECX[1] == 0) {
LAB_005fc72f:
    if ((undefined4 *)in_ECX[1] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[1])(1);
    }
    in_ECX[1] = in_ECX[2];
    in_ECX[2] = 0;
    if ((undefined4 *)in_ECX[0xa5] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[0xa5])(1);
    }
    in_ECX[0xa5] = 0;
    iVar16 = FUN_005fc440();
    in_ECX[0xa5] = iVar16;
  }
  else {
    piVar19 = *(int **)(in_ECX[1] + 0x10);
    iVar16 = (**(code **)(**(int **)(in_ECX[2] + 0x10) + 4))();
    iVar17 = (**(code **)(*piVar19 + 4))();
    if (iVar16 == iVar17) {
      cVar15 = (**(code **)(**(int **)(in_ECX[2] + 0x10) + 0x3c))();
      if (cVar15 != '\0') goto LAB_005fc6e0;
    }
    else {
LAB_005fc6e0:
      cVar15 = FUN_004ae100(in_ECX[1]);
      if (cVar15 != '\0') goto LAB_005fc72f;
    }
    piVar19 = *(int **)(in_ECX[2] + 0x10);
    iVar16 = (**(code **)(**(int **)(in_ECX[1] + 0x10) + 4))();
    iVar17 = (**(code **)(*piVar19 + 4))();
    if (iVar17 == iVar16) {
      cVar15 = (**(code **)(**(int **)(in_ECX[2] + 0x10) + 0x3c))();
      if (cVar15 != '\0') {
        puVar18 = (undefined4 *)(**(code **)(*(int *)in_ECX[2] + 0x10))();
      }
    }
  }
LAB_005fc768:
  if ((int *)in_ECX[0xa4] != (int *)0x0) {
    iVar16 = (**(code **)(*(int *)in_ECX[0xa4] + 8))();
    if (iVar16 == 0) {
      if ((undefined4 *)in_ECX[0xa4] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)in_ECX[0xa4])(1);
      }
      in_ECX[0xa4] = 0;
    }
  }
  puVar14 = (undefined4 *)in_ECX[2];
  if ((puVar14 != (undefined4 *)0x0) && ((undefined4 *)in_ECX[1] != puVar14)) {
    (**(code **)*puVar14)(1);
    in_ECX[2] = 0;
  }
  if (((in_ECX[0xa4] == 0) && (in_ECX[1] != 0)) && ((int *)in_ECX[0xa5] != (int *)0x0)) {
    (**(code **)(*(int *)in_ECX[0xa5] + 8))();
  }
  if (puVar18 != (undefined4 *)0x0) {
    FUN_005f7470(puVar18);
    (**(code **)*puVar18)(1);
  }
  return;
}

