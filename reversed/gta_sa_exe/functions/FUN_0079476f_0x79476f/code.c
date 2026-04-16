/*
 * Decompiled function
 * Entry address: 0x79476f
 * Signature: undefined FUN_0079476f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00783021 @ 0x783021 | (global)
 * CALLEE: FUN_0079280e @ 0x79280e | (global)
 * CALLEE: FUN_007921dc @ 0x7921dc | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00783256 @ 0x783256 | (global)
 * CALLEE: FUN_00781fab @ 0x781fab | (global)
 * CALLEE: FUN_0078283c @ 0x78283c | (global)
 * CALLEE: FUN_007931f4 @ 0x7931f4 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: void * | void
 * TYPE: bool | bool
 */

undefined4 * FUN_0079476f(int *param_1,char *param_2)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  void *pvVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  undefined4 in_ECX;
  int iVar15;
  char *pcVar16;
  byte *pbVar17;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  bool bVar21;
  int iStack_1c;
  int *piStack_18;
  int iStack_14;
  uint uStack_10;
  undefined4 *puStack_c;
  char *pcStack_8;
  
  iVar7 = (int)param_2;
  if (param_2 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  if (*(int *)((int)param_2 + 4) != 2) {
    return (undefined4 *)0x0;
  }
  if (param_1 == (int *)0x0) {
    return (undefined4 *)0x0;
  }
  if (param_1[1] != 0xc) {
    return (undefined4 *)0x0;
  }
  iVar12 = param_1[4];
  iVar1 = (int)param_2 + 0x10;
  pvVar9 = operator_new(0x50);
  if (pvVar9 == (void *)0x0) {
    puStack_c = (undefined4 *)0x0;
  }
  else {
    puStack_c = (undefined4 *)FUN_00783021(0,0x17,0,0,1,iVar1);
  }
  if (puStack_c == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if (iVar12 != 0) {
    if (*(int *)(iVar12 + 4) == 1) {
      iStack_1c = 0;
      param_2 = (char *)iVar12;
      do {
        iVar12 = *(int *)((int)param_2 + 8);
        if ((iVar12 != 0) && (*(int *)(iVar12 + 4) == 5)) {
          pbVar17 = *(byte **)(*(int *)(iVar12 + 0x14) + 0x18);
          pbVar10 = *(byte **)(iVar7 + 0x18);
          do {
            bVar2 = *pbVar10;
            bVar21 = bVar2 < *pbVar17;
            if (bVar2 != *pbVar17) {
LAB_00794833:
              iVar11 = (1 - (uint)bVar21) - (uint)(bVar21 != 0);
              goto LAB_00794838;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar10[1];
            bVar21 = bVar2 < pbVar17[1];
            if (bVar2 != pbVar17[1]) goto LAB_00794833;
            pbVar10 = pbVar10 + 2;
            pbVar17 = pbVar17 + 2;
          } while (bVar2 != 0);
          iVar11 = 0;
LAB_00794838:
          if (iVar11 == 0) {
            piVar5 = *(int **)(*(int *)(iVar12 + 0x18) + 0x20);
            if (piVar5 != (int *)0x0) {
              iVar12 = (**(code **)(*piVar5 + 8))();
              puStack_c[4] = iVar12;
              if (iVar12 == 0) goto LAB_00794875;
            }
            pvVar9 = operator_new(0x40);
            if (pvVar9 == (void *)0x0) {
              iVar12 = 0;
            }
            else {
              iVar12 = FUN_00783256(2,iStack_1c,iVar1);
            }
            puStack_c[9] = iVar12;
            goto LAB_00794be2;
          }
          iVar12 = FUN_0079280e(*(undefined4 *)(*(int *)(iVar12 + 0x18) + 0x20));
          iStack_1c = iStack_1c + iVar12;
        }
        param_2 = *(char **)((int)param_2 + 0xc);
      } while (param_2 != (char *)0x0);
    }
    else if (*(int *)(iVar12 + 4) == 8) {
      piVar5 = *(int **)(iVar12 + 0x18);
      pcVar16 = *(char **)((int)param_2 + 0x18);
      piVar6 = *(int **)(iVar12 + 0x1c);
      uVar18 = *(uint *)(iVar12 + 0x20) & 0x200;
      pcVar8 = pcVar16;
      do {
        pcVar13 = pcVar8;
        pcVar8 = pcVar13 + 1;
      } while (*pcVar13 != '\0');
      cVar3 = *pcVar16;
      if (cVar3 == '_') {
        if (*(int *)(iVar12 + 0x10) == 2) {
          if ((pcVar13 <= pcVar16 + 1) || (iStack_14 = 3, pcVar16[1] != 'm')) {
            iStack_14 = 2;
          }
          goto LAB_00794974;
        }
      }
      else if ('`' < cVar3) {
        if (((cVar3 < 'c') || (cVar3 == 'g')) || (cVar3 == 'r')) {
          if ((*(int *)(iVar12 + 0x10) == 0) || (*(int *)(iVar12 + 0x10) == 1)) {
            iStack_14 = 1;
            goto LAB_00794974;
          }
        }
        else if ((('v' < cVar3) && (cVar3 < '{')) &&
                ((*(int *)(iVar12 + 0x10) == 0 || (*(int *)(iVar12 + 0x10) == 1)))) {
          iStack_14 = 0;
LAB_00794974:
          uStack_10 = 0;
          piStack_18 = puStack_c + 9;
          if (pcVar13 <= pcVar16) {
LAB_00794b71:
            iVar11 = puStack_c[9];
            do {
              iVar14 = iVar11;
              if ((iVar14 == 0) || (uVar18 != 0)) goto LAB_00794ba8;
              iVar11 = *(int *)(iVar14 + 0xc);
              if (iVar11 != 0) {
                iVar15 = iVar11;
                do {
                  if (*(int *)(*(int *)(iVar14 + 8) + 0x18) == *(int *)(*(int *)(iVar15 + 8) + 0x18)
                     ) {
                    uVar18 = 1;
                    break;
                  }
                  iVar15 = *(int *)(iVar15 + 0xc);
                } while (iVar15 != 0);
              }
            } while( true );
          }
          param_2 = pcVar16 + 2;
          pcStack_8 = pcVar16 + 3;
          piVar19 = param_1;
          piVar20 = param_1;
          do {
            if (3 < uStack_10) break;
            if (iStack_14 == 0) {
              cVar3 = *pcVar16;
              if (cVar3 == 'w') {
LAB_00794abc:
                piVar20 = (int *)0x3;
              }
              else if (cVar3 == 'x') {
LAB_00794a9a:
                piVar20 = (int *)0x0;
              }
              else {
                if (cVar3 != 'y') {
                  if (cVar3 == 'z') goto LAB_00794ab8;
                  goto LAB_00794859;
                }
LAB_00794a9e:
                piVar20 = (int *)0x1;
              }
LAB_00794abf:
              piVar19 = (int *)0x0;
              pcVar16 = pcVar16 + 1;
              pcStack_8 = pcStack_8 + 1;
              param_2 = param_2 + 1;
            }
            else {
              if (iStack_14 == 1) {
                cVar3 = *pcVar16;
                if (cVar3 == 'a') goto LAB_00794abc;
                if (cVar3 == 'b') {
LAB_00794ab8:
                  piVar20 = (int *)0x2;
                  goto LAB_00794abf;
                }
                if (cVar3 == 'g') goto LAB_00794a9e;
                if (cVar3 == 'r') goto LAB_00794a9a;
                goto LAB_00794859;
              }
              if (iStack_14 == 2) {
                if (((((pcVar13 <= param_2) || (*pcVar16 != '_')) ||
                     (cVar3 = pcVar16[1], cVar3 < '1')) ||
                    (('9' < cVar3 || (cVar4 = *param_2, cVar4 < '1')))) || ('9' < cVar4))
                goto LAB_00794859;
                pcStack_8 = pcStack_8 + 3;
                piVar19 = (int *)(cVar3 + -0x31);
                piVar20 = (int *)(cVar4 + -0x31);
                pcVar16 = pcVar16 + 3;
                param_2 = param_2 + 3;
              }
              else if (iStack_14 == 3) {
                if ((((pcVar13 <= pcStack_8) || (*pcVar16 != '_')) ||
                    ((pcVar16[1] != 'm' ||
                     (((cVar3 = *param_2, cVar3 < '0' || ('9' < cVar3)) ||
                      (cVar4 = *pcStack_8, cVar4 < '0')))))) || ('9' < cVar4)) goto LAB_00794859;
                pcStack_8 = pcStack_8 + 4;
                piVar19 = (int *)(cVar3 + -0x30);
                piVar20 = (int *)(cVar4 + -0x30);
                pcVar16 = pcVar16 + 4;
                param_2 = param_2 + 4;
              }
            }
            if ((piVar5 <= piVar19) || (piVar6 <= piVar20)) goto LAB_00794859;
            pvVar9 = operator_new(0x14);
            if (pvVar9 == (void *)0x0) {
              iVar11 = 0;
            }
            else {
              iVar11 = FUN_00781fab(0,0,"Swizzle");
            }
            *piStack_18 = iVar11;
            if (iVar11 == 0) goto LAB_00794875;
            pvVar9 = operator_new(0x40);
            if (pvVar9 == (void *)0x0) {
              iVar11 = 0;
            }
            else {
              iVar11 = FUN_00783256(2,(int *)((int)piVar19 * (int)piVar6 + (int)piVar20),iVar1);
            }
            *(int *)(*piStack_18 + 8) = iVar11;
            if (iVar11 == 0) goto LAB_00794875;
            piStack_18 = (int *)(*piStack_18 + 0xc);
            uStack_10 = uStack_10 + 1;
          } while (pcVar16 < pcVar13);
          if ((pcVar13 <= pcVar16) && (uStack_10 < 5)) goto LAB_00794b71;
        }
      }
    }
  }
  goto LAB_00794859;
LAB_00794ba8:
  pvVar9 = operator_new(0x24);
  if (pvVar9 == (void *)0x0) {
    iVar12 = 0;
  }
  else {
    iVar12 = FUN_0078283c(uStack_10 != 1,*(undefined4 *)(iVar12 + 0x14),1,uStack_10,
                          -(uint)(uVar18 != 0) & 0x200);
  }
  puStack_c[4] = iVar12;
LAB_00794be2:
  if (iVar12 == 0) goto LAB_00794875;
  iVar12 = (**(code **)(*param_1 + 8))();
  puStack_c[8] = iVar12;
  if (iVar12 != 0) {
    FUN_007931f4(puStack_c);
    return puStack_c;
  }
LAB_00794859:
  FUN_007921dc(in_ECX,iVar1,0xbca,"invalid subscript \'%s\'",*(undefined4 *)(iVar7 + 0x18));
LAB_00794875:
  (**(code **)*puStack_c)(1);
  return (undefined4 *)0x0;
}

