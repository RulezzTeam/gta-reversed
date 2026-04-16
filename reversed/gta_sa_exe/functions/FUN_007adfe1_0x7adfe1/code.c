/*
 * Decompiled function
 * Entry address: 0x7adfe1
 * Signature: undefined FUN_007adfe1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_007851ab @ 0x7851ab | (global)
 * CALLEE: FUN_00785202 @ 0x785202 | (global)
 * CALLEE: FUN_00784bd1 @ 0x784bd1 | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 */

int FUN_007adfe1(void)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int *piVar8;
  void *pvVar9;
  int iVar10;
  int in_ECX;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uStack_14;
  int *piStack_10;
  uint uStack_c;
  uint uStack_8;
  
  puVar1 = *(uint **)(in_ECX + 0x98);
  uVar11 = *puVar1 & 0xff000000;
  if ((((((uVar11 == 0x30000000) || (uVar11 == 0x14000000)) || (uVar11 == 0x15000000)) ||
       ((uVar11 == 0x12000000 || (uVar11 == 0xf3000000)))) || (uVar11 == 0xf4000000)) &&
     (puVar1[3] == 1)) {
    iVar10 = *(int *)(in_ECX + 0x14);
    bVar7 = false;
    piVar8 = *(int **)(iVar10 + *(int *)puVar1[4] * 4);
    iVar2 = piVar8[0xe];
    if (iVar2 != -1) {
      uStack_c = 0;
      puVar3 = *(uint **)(*(int *)(in_ECX + 0x18) + iVar2 * 4);
      if (puVar3[3] != 0) {
        piStack_10 = (int *)puVar3[4];
        uStack_14 = puVar3[3];
        do {
          uVar11 = *(uint *)(*(int *)(iVar10 + *piStack_10 * 4) + 0x30);
          if (uStack_c < uVar11) {
            uStack_c = uVar11;
          }
          piStack_10 = piStack_10 + 1;
          uStack_14 = uStack_14 - 1;
        } while (uStack_14 != 0);
      }
      piVar4 = *(int **)(iVar10 + *(int *)puVar3[4] * 4);
      if (((*piVar4 == *piVar8) && (piVar4[2] == piVar8[2])) &&
         ((piVar4[1] == piVar8[1] && (iVar2 != piVar8[0xf])))) {
        bVar7 = true;
      }
      if ((((uStack_c <= *(uint *)(in_ECX + 0x94)) && ((bVar7 || (iVar2 == piVar8[0xf])))) &&
          (((*(byte *)(in_ECX + 0x90) & 1) == 0 ||
           ((puVar3[3] != 0 &&
            (**(int **)(iVar10 + *(int *)puVar3[4] * 4) != *(int *)(in_ECX + 0x5c))))))) &&
         ((*puVar3 & 0xff000000) == 0x10000000)) {
        uVar11 = 0;
        if (puVar3[1] != 0) {
          piVar8 = (int *)puVar3[2];
          do {
            if (*piVar8 != *(int *)puVar1[4]) {
              return 1;
            }
            uVar11 = uVar11 + 1;
            piVar8 = piVar8 + 1;
          } while (uVar11 < puVar3[1]);
        }
        if (*(int *)(*(int *)(iVar10 + *(int *)puVar3[2] * 4) + 0x20) == 0) {
          pvVar9 = operator_new(0x38);
          if (pvVar9 == (void *)0x0) {
            uStack_c = 0;
          }
          else {
            uStack_c = FUN_007851ab();
          }
          if (uStack_c != 0) {
            iVar10 = FUN_00785202(**(undefined4 **)(in_ECX + 0x98),
                                  (*(undefined4 **)(in_ECX + 0x98))[1],(uint)bVar7 + puVar3[3],1);
            if (iVar10 < 0) {
              FUN_00784bd1(1);
              return iVar10;
            }
            puVar12 = (undefined4 *)puVar3[4];
            puVar13 = *(undefined4 **)(uStack_c + 0x10);
            for (uVar11 = puVar3[3] & 0x3fffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
              *puVar13 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar13 = puVar13 + 1;
            }
            for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
              *(undefined1 *)puVar13 = *(undefined1 *)puVar12;
              puVar12 = (undefined4 *)((int)puVar12 + 1);
              puVar13 = (undefined4 *)((int)puVar13 + 1);
            }
            if (bVar7) {
              *(undefined4 *)(*(int *)(uStack_c + 0x10) + puVar3[3] * 4) =
                   **(undefined4 **)(*(int *)(in_ECX + 0x98) + 0x10);
            }
            uVar11 = *(uint *)(uStack_c + 0xc);
            uStack_8 = 0;
            if (uVar11 != 0) {
              uStack_14 = 1;
              do {
                piStack_10 = (int *)uStack_14;
                if (uStack_14 < uVar11) {
                  do {
                    iVar10 = *(int *)(*(int *)(uStack_c + 0x10) + uStack_8 * 4);
                    iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + iVar10 * 4);
                    piVar8 = (int *)(*(int *)(uStack_c + 0x10) + (int)piStack_10 * 4);
                    iVar5 = *piVar8;
                    iVar6 = *(int *)(*(int *)(in_ECX + 0x14) + iVar5 * 4);
                    if (*(uint *)(iVar6 + 0xc) < *(uint *)(iVar2 + 0xc)) {
                      *piVar8 = iVar10;
                      *(int *)(*(int *)(uStack_c + 0x10) + uStack_8 * 4) = iVar5;
                    }
                    if (*(int *)(iVar2 + 0xc) == *(int *)(iVar6 + 0xc)) {
                      FUN_007899a1();
                      FUN_00784bd1(1);
                      return -0x7fffbffb;
                    }
                    piStack_10 = (int *)((int)piStack_10 + 1);
                  } while (piStack_10 < *(uint *)(uStack_c + 0xc));
                }
                uStack_8 = uStack_8 + 1;
                uVar11 = *(uint *)(uStack_c + 0xc);
                uStack_14 = uStack_14 + 1;
              } while (uStack_8 < uVar11);
            }
            puVar12 = *(undefined4 **)(*(int *)(in_ECX + 0x98) + 8);
            puVar13 = *(undefined4 **)(uStack_c + 8);
            for (uVar11 = *(uint *)(*(int *)(in_ECX + 0x98) + 4) & 0x3fffffff; uVar11 != 0;
                uVar11 = uVar11 - 1) {
              *puVar13 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar13 = puVar13 + 1;
            }
            for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
              *(undefined1 *)puVar13 = *(undefined1 *)puVar12;
              puVar12 = (undefined4 *)((int)puVar12 + 1);
              puVar13 = (undefined4 *)((int)puVar13 + 1);
            }
            if (*(int *)(*(int *)(in_ECX + 0x18) + *(int *)(in_ECX + 0x94) * 4) != 0) {
              FUN_00784bd1(1);
            }
            *(uint *)(*(int *)(in_ECX + 0x18) + *(int *)(in_ECX + 0x94) * 4) = uStack_c;
            *puVar3 = 0;
            return 0;
          }
          return -0x7ff8fff2;
        }
      }
      return 1;
    }
  }
  return 1;
}

