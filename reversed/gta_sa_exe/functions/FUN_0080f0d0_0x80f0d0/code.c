/*
 * Decompiled function
 * Entry address: 0x80f0d0
 * Signature: undefined FUN_0080f0d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00805950 @ 0x805950 | (global)
 * CALLEE: FUN_0080f460 @ 0x80f460 | (global)
 * CALLEE: FUN_0080f540 @ 0x80f540 | (global)
 * CALLEE: FUN_0080f4b0 @ 0x80f4b0 | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * CALLEE: FUN_0080f570 @ 0x80f570 | (global)
 * CALLEE: FUN_0080f690 @ 0x80f690 | (global)
 * CALLEE: FUN_0080f970 @ 0x80f970 | (global)
 * CALLEE: FUN_0080fba0 @ 0x80fba0 | (global)
 * CALLEE: FUN_0080fc30 @ 0x80fc30 | (global)
 * TYPE: int | int
 * TYPE: uint * | uint
 * TYPE: undefined4 | undefined4
 */

int FUN_0080f0d0(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  int iStack_18;
  int iStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  iStack_8 = *(int *)(param_1 + 4);
  uStack_c = 0;
  piVar10 = (int *)(*(int *)(param_1 + 8) + -0x28 + iStack_8 * 0x28);
  piVar12 = piVar10 + 7;
  do {
    iVar8 = *piVar10;
    uVar3 = 0;
    puVar1 = (uint *)(iVar8 + 0x20);
    uVar2 = *puVar1;
    if (uVar2 != 0) {
      piVar13 = *(int **)(iVar8 + 0x24);
      do {
        if ((undefined4 *)*piVar13 == (undefined4 *)0x0) {
          iStack_8 = 1;
          uStack_4 = FUN_008088d0(0x1f,*(undefined4 *)*piVar10,uVar3);
          FUN_00808820(&iStack_8);
          return 0x1f;
        }
        uVar3 = uVar3 + 1;
        piVar9 = piVar13;
        for (uVar4 = uVar3; uVar4 < uVar2; uVar4 = uVar4 + 1) {
          piVar9 = piVar9 + 3;
          if ((undefined4 *)*piVar13 == (undefined4 *)*piVar9) {
            iStack_8 = 1;
            uStack_4 = FUN_008088d0(0x1e,*(undefined4 *)*piVar10,*(undefined4 *)*piVar9);
            FUN_00808820(&iStack_8);
            return 0x1e;
          }
        }
        piVar13 = piVar13 + 3;
      } while (uVar3 < uVar2);
    }
    uVar5 = FUN_00805950(param_1);
    uVar5 = FUN_0080f460(piVar10,uVar5);
    *(undefined4 *)(*piVar12 + 8) = uVar5;
    if (*(int *)(*piVar12 + 8) == 0) {
      iStack_8 = 1;
      uStack_4 = FUN_008088d0(0x20);
      FUN_00808820(&iStack_8);
      return 0x20;
    }
    uStack_10 = 0;
    if (piVar12[-6] != 0) {
      iStack_14 = 0;
      do {
        iVar15 = *(int *)(piVar12[-5] + uStack_10 * 4);
        if (iVar15 != -1) {
          iVar15 = *(int *)(param_1 + 8) + iVar15 * 0x28;
          puVar11 = (undefined4 *)(*(int *)(*piVar10 + 0x30) + iStack_14);
          uVar3 = 0;
          puVar6 = *(uint **)(*(int *)(iVar15 + 0x1c) + 8);
          if (*puVar6 != 0) {
            iStack_18 = 0;
            if (*puVar6 == 0) {
              puVar14 = (undefined4 *)0x0;
              goto LAB_0080f1df;
            }
            do {
              puVar14 = (undefined4 *)(puVar6[3] + iStack_18);
LAB_0080f1df:
              iVar7 = FUN_0080f540(puVar1,*puVar14);
              if (iVar7 == -1) {
                iVar7 = puVar11[2];
              }
              else {
                iVar7 = *(int *)(puVar11[1] + iVar7 * 4);
              }
              if (iVar7 == 0) {
                iVar7 = FUN_0080f4b0(((undefined4 *)*piVar12)[2],*puVar14,puVar14[1],
                                     *(undefined4 *)*piVar12,puVar14[8]);
                if (iVar7 == 0) goto LAB_0080f22b;
              }
              else if (puVar14[1] == 1) {
                if (iVar7 != 1) {
                  iStack_8 = 1;
                  uStack_4 = FUN_008088d0(0x1d,*(undefined4 *)*puVar14,**(undefined4 **)puVar14[8],
                                          *(undefined4 *)*piVar10,uStack_10,*puVar11);
                  FUN_00808820(&iStack_8);
                  return 0x1d;
                }
              }
              else if (iVar7 == 2) {
                FUN_0080f570(param_1,iVar15,*puVar14);
              }
              uVar3 = uVar3 + 1;
              iStack_18 = iStack_18 + 0x24;
              puVar6 = *(uint **)(*(int *)(iVar15 + 0x1c) + 8);
            } while (uVar3 < *puVar6);
          }
        }
        uStack_10 = uStack_10 + 1;
        iStack_14 = iStack_14 + 0xc;
      } while (uStack_10 < (uint)piVar12[-6]);
    }
    uVar3 = 0;
    if (*puVar1 != 0) {
      iVar15 = 0;
      do {
        iVar7 = *(int *)(*(int *)(iVar8 + 0x28) + uVar3 * 4);
        if ((iVar7 != 0) &&
           (iVar7 = FUN_0080f4b0(((undefined4 *)*piVar12)[2],
                                 *(undefined4 *)(*(int *)(iVar8 + 0x24) + iVar15),iVar7,
                                 *(undefined4 *)*piVar12,piVar10), iVar7 == 0)) {
LAB_0080f22b:
          iStack_8 = 1;
          uStack_4 = FUN_008088d0(0x20);
          FUN_00808820(&iStack_8);
          return 0x20;
        }
        uVar3 = uVar3 + 1;
        iVar15 = iVar15 + 0xc;
      } while (uVar3 < *puVar1);
    }
    piVar10 = piVar10 + -10;
    piVar12 = piVar12 + -10;
    iStack_8 = iStack_8 + -1;
    if (iStack_8 == 0) {
      iVar8 = FUN_0080f690(param_1);
      if (((iVar8 == 0) && (iVar8 = FUN_0080f970(param_1,&uStack_c), iVar8 == 0)) &&
         (iVar8 = FUN_0080fba0(param_1,&uStack_c), iVar8 == 0)) {
        iVar8 = FUN_0080fc30(param_1,uStack_c);
      }
      return iVar8;
    }
  } while( true );
}

