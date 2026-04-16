/*
 * Decompiled function
 * Entry address: 0x76ccad
 * Signature: undefined FUN_0076ccad(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_0078219e @ 0x78219e | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0076f59e @ 0x76f59e | (global)
 * CALLEE: FUN_00781fab @ 0x781fab | (global)
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * CALLEE: FUN_0076c859 @ 0x76c859 | (global)
 * CALLEE: FUN_0076e3b3 @ 0x76e3b3 | (global)
 * CALLEE: FUN_0076e66c @ 0x76e66c | (global)
 * CALLEE: FUN_0076e687 @ 0x76e687 | (global)
 * CALLEE: FUN_0076e686 @ 0x76e686 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: int * | int
 * TYPE: byte * | byte
 * TYPE: void * | void
 * TYPE: char * | char
 * TYPE: uint | uint
 */

undefined4 FUN_0076ccad(undefined4 **param_1,int param_2,undefined4 **param_3)

{
  byte bVar1;
  void *pvVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  uint uVar12;
  undefined4 **ppuVar13;
  undefined4 **ppuVar14;
  byte *pbVar15;
  undefined4 *puVar16;
  int *piVar17;
  byte *pbVar18;
  undefined4 *puVar19;
  undefined4 uVar20;
  bool bVar21;
  undefined1 auStack_44 [32];
  undefined4 **ppuStack_24;
  undefined4 **ppuStack_20;
  undefined4 **ppuStack_1c;
  undefined4 *puStack_18;
  int *piStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  
  puStack_18 = (undefined4 *)0x0;
  puStack_c = (undefined4 *)0x0;
  if (param_2 == 0) {
    ppuVar13 = &puStack_c;
    while( true ) {
      if (param_3 == (undefined4 **)0x0) {
        *ppuVar13 = *(undefined4 **)(in_ECX + 0x44);
        *(undefined4 **)(in_ECX + 0x44) = puStack_c;
        return 1;
      }
      pvVar2 = operator_new(0x30);
      if (pvVar2 == (void *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)FUN_0078219e(param_3 + 4);
      }
      *ppuVar13 = puVar3;
      if (puVar3 == (undefined4 *)0x0) break;
      param_3 = (undefined4 **)param_3[3];
      ppuVar13 = (undefined4 **)(puVar3 + 3);
    }
  }
  else {
    puVar3 = *(undefined4 **)(in_ECX + 0x44);
    iStack_8 = in_ECX;
    if (puVar3 == (undefined4 *)0x0) {
      pcVar4 = (char *)**(undefined4 **)(in_ECX + 0x54);
      if (((char *)(*(undefined4 **)(in_ECX + 0x54))[1] <= pcVar4) || (*pcVar4 == '(')) {
        piVar5 = (int *)(in_ECX + 0x60);
        piStack_14 = piVar5;
        iVar7 = FUN_0076f59e(*(undefined4 *)(in_ECX + 0x80),piVar5);
        if ((-1 < iVar7) && (*piVar5 == 1)) {
          ppuStack_20 = (undefined4 **)(iStack_8 + 0x68);
          iVar7 = 2;
          bVar21 = true;
          ppuVar13 = ppuStack_20;
          pcVar4 = "(";
          do {
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            bVar21 = *(char *)ppuVar13 == *pcVar4;
            ppuVar13 = (undefined4 **)((int)ppuVar13 + 1);
            pcVar4 = pcVar4 + 1;
          } while (bVar21);
          if (bVar21) goto LAB_0076cdba;
        }
      }
    }
    else {
      piStack_14 = (int *)(in_ECX + 0x60);
      piVar5 = puVar3 + 4;
      piVar17 = piStack_14;
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *piVar17 = *piVar5;
        piVar5 = piVar5 + 1;
        piVar17 = piVar17 + 1;
      }
      if (*piStack_14 == 1) {
        ppuStack_20 = (undefined4 **)(in_ECX + 0x68);
        iVar7 = 2;
        bVar21 = true;
        ppuVar13 = ppuStack_20;
        pcVar4 = "(";
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          bVar21 = *(char *)ppuVar13 == *pcVar4;
          ppuVar13 = (undefined4 **)((int)ppuVar13 + 1);
          pcVar4 = pcVar4 + 1;
        } while (bVar21);
        if (bVar21) {
          *(undefined4 *)(in_ECX + 0x44) = puVar3[3];
          puVar3[3] = 0;
          (**(code **)*puVar3)(1);
LAB_0076cdba:
          ppuStack_1c = (undefined4 **)0x0;
          ppuStack_24 = &puStack_18;
          iStack_10 = 1;
          iVar7 = iStack_8;
          piVar5 = piStack_14;
          do {
            puVar3 = *(undefined4 **)(iVar7 + 0x44);
            if (puVar3 == (undefined4 *)0x0) {
              iVar8 = FUN_0076f59e(*(undefined4 *)(iVar7 + 0x80),piVar5);
              iVar7 = iStack_8;
              if (iVar8 < 0) goto LAB_0076d357;
            }
            else {
              piVar5 = puVar3 + 4;
              piVar17 = piStack_14;
              for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
                *piVar17 = *piVar5;
                piVar5 = piVar5 + 1;
                piVar17 = piVar17 + 1;
              }
              *(undefined4 *)(iVar7 + 0x44) = puVar3[3];
              puVar3[3] = 0;
              (**(code **)*puVar3)(1);
            }
            piVar5 = piStack_14;
            ppuVar13 = ppuStack_24;
            if (*piStack_14 == 0xd) {
              FUN_0076eb84(iVar7 + 4,param_1,0x5eb,"unexpected end of file in macro expansion");
              goto LAB_0076d357;
            }
            if (*ppuStack_24 == (undefined4 *)0x0) {
              pvVar2 = operator_new(0x14);
              if (pvVar2 == (void *)0x0) {
                puVar3 = (undefined4 *)0x0;
              }
              else {
                puVar3 = (undefined4 *)FUN_00781fab(0,0,&PTR_LAB_00877a4c);
              }
              *ppuVar13 = puVar3;
              if (puVar3 == (undefined4 *)0x0) goto LAB_0076d357;
              ppuStack_1c = (undefined4 **)(puVar3 + 2);
            }
            if ((((iStack_10 == 1) && (*piVar5 == 1)) &&
                ((*(char *)ppuStack_20 == ',' || (*(char *)ppuStack_20 == ')')))) &&
               (*(char *)(iVar7 + 0x69) == '\0')) {
              ppuStack_24 = (undefined4 **)(*ppuVar13 + 3);
            }
            else {
              pvVar2 = operator_new(0x30);
              if (pvVar2 == (void *)0x0) {
                puVar3 = (undefined4 *)0x0;
              }
              else {
                puVar3 = (undefined4 *)FUN_0078219e(piVar5);
              }
              *ppuStack_1c = puVar3;
              if (puVar3 == (undefined4 *)0x0) goto LAB_0076d357;
              ppuStack_1c = (undefined4 **)(puVar3 + 3);
              iVar7 = iStack_8;
              piVar5 = piStack_14;
            }
            if ((*piVar5 == 1) && (*(char *)(iVar7 + 0x69) == '\0')) {
              cVar11 = *(char *)ppuStack_20;
              if (cVar11 == '(') {
LAB_0076cede:
                iStack_10 = iStack_10 + 1;
              }
              else {
                if (cVar11 != ')') {
                  if (cVar11 == '[') goto LAB_0076cede;
                  if (cVar11 != ']') {
                    if (cVar11 == '{') goto LAB_0076cede;
                    if (cVar11 != '}') goto LAB_0076cee1;
                  }
                }
                iStack_10 = iStack_10 + -1;
              }
            }
LAB_0076cee1:
            puVar3 = puStack_18;
            iVar8 = param_2;
          } while (iStack_10 != 0);
          do {
            if ((puVar3 == (undefined4 *)0x0) || (puVar3[2] == 0)) break;
            iVar8 = *(int *)(iVar8 + 0xc);
            puVar3 = (undefined4 *)puVar3[3];
          } while (iVar8 != 0);
          if ((iVar8 == 0) && (puVar3 == (undefined4 *)0x0)) {
            param_1 = &puStack_c;
            piStack_14 = (int *)0x0;
            iStack_10 = 0;
            ppuStack_20 = (undefined4 **)0x0;
            for (ppuStack_24 = param_3; ppuStack_24 != (undefined4 **)0x0;
                ppuStack_24 = (undefined4 **)ppuStack_24[3]) {
              ppuVar13 = ppuStack_24 + 4;
              ppuStack_1c = param_1;
              if ((piStack_14 == (int *)0x0) && (iStack_10 == 0)) {
                if (*ppuVar13 != (undefined4 *)0x1) {
LAB_0076cf8d:
                  if (*ppuVar13 == (undefined4 *)0x1) {
                    iVar7 = 3;
                    bVar21 = true;
                    ppuVar14 = ppuStack_24 + 6;
                    pcVar4 = "#@";
                    do {
                      if (iVar7 == 0) break;
                      iVar7 = iVar7 + -1;
                      bVar21 = *(char *)ppuVar14 == *pcVar4;
                      ppuVar14 = (undefined4 **)((int)ppuVar14 + 1);
                      pcVar4 = pcVar4 + 1;
                    } while (bVar21);
                    if (bVar21) {
                      iStack_10 = 1;
                      ppuStack_20 = ppuVar13;
                      goto LAB_0076d1b6;
                    }
                  }
                  goto LAB_0076cfad;
                }
                iVar7 = 2;
                bVar21 = true;
                ppuVar14 = ppuStack_24 + 6;
                pcVar4 = "#";
                do {
                  if (iVar7 == 0) break;
                  iVar7 = iVar7 + -1;
                  bVar21 = *(char *)ppuVar14 == *pcVar4;
                  ppuVar14 = (undefined4 **)((int)ppuVar14 + 1);
                  pcVar4 = pcVar4 + 1;
                } while (bVar21);
                if (!bVar21) goto LAB_0076cf8d;
                piStack_14 = (int *)0x1;
                ppuStack_20 = ppuVar13;
              }
              else {
LAB_0076cfad:
                iVar7 = param_2;
                param_3 = (undefined4 **)puStack_18;
                if (*ppuVar13 == (undefined4 *)0x9) {
                  do {
                    pbVar18 = (byte *)ppuStack_24[6];
                    pbVar15 = *(byte **)(iVar7 + 0x18);
                    do {
                      bVar1 = *pbVar15;
                      bVar21 = bVar1 < *pbVar18;
                      if (bVar1 != *pbVar18) {
LAB_0076cfe7:
                        iVar8 = (1 - (uint)bVar21) - (uint)(bVar21 != 0);
                        goto LAB_0076cfec;
                      }
                      if (bVar1 == 0) break;
                      bVar1 = pbVar15[1];
                      bVar21 = bVar1 < pbVar18[1];
                      if (bVar1 != pbVar18[1]) goto LAB_0076cfe7;
                      pbVar15 = pbVar15 + 2;
                      pbVar18 = pbVar18 + 2;
                    } while (bVar1 != 0);
                    iVar8 = 0;
LAB_0076cfec:
                    if (iVar8 == 0) break;
                    iVar7 = *(int *)(iVar7 + 0xc);
                    param_3 = (undefined4 **)param_3[3];
                  } while (iVar7 != 0);
                  if (iVar7 == 0) goto LAB_0076d043;
                  for (iVar7 = (int)param_3[2]; iVar7 != 0; iVar7 = *(int *)(iVar7 + 0xc)) {
                    pvVar2 = operator_new(0x30);
                    if (pvVar2 == (void *)0x0) {
                      puVar3 = (undefined4 *)0x0;
                    }
                    else {
                      puVar3 = (undefined4 *)FUN_0078219e(iVar7 + 0x10);
                    }
                    *param_1 = puVar3;
                    if (puVar3 == (undefined4 *)0x0) goto LAB_0076d357;
                    param_1 = (undefined4 **)(puVar3 + 3);
                  }
                }
                else {
LAB_0076d043:
                  pvVar2 = operator_new(0x30);
                  if (pvVar2 == (void *)0x0) {
                    puVar3 = (undefined4 *)0x0;
                  }
                  else {
                    puVar3 = (undefined4 *)FUN_0078219e(ppuVar13);
                  }
                  *param_1 = puVar3;
                  if (puVar3 == (undefined4 *)0x0) goto LAB_0076d357;
                  param_1 = (undefined4 **)(puVar3 + 3);
                }
                if ((piStack_14 != (int *)0x0) || (iStack_10 != 0)) {
                  iVar7 = 0;
                  iVar8 = 1;
                  for (puVar3 = *ppuStack_1c; puVar3 != (undefined4 *)0x0;
                      puVar3 = (undefined4 *)puVar3[3]) {
                    if ((iVar7 != 0) && (iVar7 != puVar3[10])) {
                      iVar8 = iVar8 + 1;
                    }
                    iVar7 = FUN_0076c859(puVar3[10],puVar3[0xb],0);
                    iVar8 = iVar8 + iVar7;
                    iVar7 = puVar3[10] + puVar3[0xb];
                  }
                  pcVar4 = (char *)FUN_0076e3b3(iVar8 + 1);
                  if (pcVar4 == (char *)0x0) goto LAB_0076d357;
                  iVar8 = 0;
                  param_3 = (undefined4 **)0x1;
                  cVar11 = ((piStack_14 == (int *)0x0) - 1U & 0xfb) + 0x27;
                  *pcVar4 = cVar11;
                  iVar7 = (int)param_3;
                  for (puVar3 = *ppuStack_1c; puVar3 != (undefined4 *)0x0;
                      puVar3 = (undefined4 *)puVar3[3]) {
                    param_3 = (undefined4 **)iVar7;
                    if ((iVar8 != 0) && (iVar8 != puVar3[10])) {
                      param_3 = (undefined4 **)(iVar7 + 1);
                      pcVar4[iVar7] = ' ';
                    }
                    iVar7 = FUN_0076c859(puVar3[10],puVar3[0xb],pcVar4 + (int)param_3);
                    iVar7 = (int)param_3 + iVar7;
                    iVar8 = puVar3[0xb] + puVar3[10];
                  }
                  pcVar4[iVar7] = cVar11;
                  FUN_0076e66c();
                  iVar8 = iStack_8;
                  iVar7 = FUN_0076e687(pcVar4,iVar7 + 1,ppuStack_20[4],ppuStack_20[5],iStack_8,
                                       iStack_8 + 4);
                  if ((iVar7 < 0) ||
                     (iVar7 = FUN_0076f59e(*(undefined4 *)(iVar8 + 0x80),auStack_44),
                     ppuVar13 = ppuStack_1c, iVar7 < 0)) goto LAB_0076d333;
                  if (*ppuStack_1c != (undefined4 *)0x0) {
                    (**(code **)**ppuStack_1c)(1);
                  }
                  pvVar2 = operator_new(0x30);
                  if (pvVar2 == (void *)0x0) {
                    puVar3 = (undefined4 *)0x0;
                  }
                  else {
                    puVar3 = (undefined4 *)FUN_0078219e(auStack_44);
                  }
                  *ppuVar13 = puVar3;
                  if (puVar3 == (undefined4 *)0x0) goto LAB_0076d333;
                  iStack_10 = 0;
                  piStack_14 = (int *)0x0;
                  param_1 = (undefined4 **)(puVar3 + 3);
                  FUN_0076e686();
                }
              }
LAB_0076d1b6:
              iVar7 = iStack_8;
            }
            ppuVar13 = &puStack_c;
            puVar3 = puStack_c;
            while (puVar3 != (undefined4 *)0x0) {
              puVar3 = *ppuVar13;
              ppuStack_20 = (undefined4 **)puVar3[3];
              if (ppuStack_20 == (undefined4 **)0x0) {
                ppuStack_24 = (undefined4 **)0x0;
              }
              else {
                ppuStack_24 = (undefined4 **)ppuStack_20[3];
              }
              piVar5 = (int *)(-(uint)(ppuStack_20 != (undefined4 **)0x0) & (uint)(ppuStack_20 + 4))
              ;
              uVar12 = -(uint)(ppuStack_24 != (undefined4 **)0x0) & (uint)(ppuStack_24 + 4);
              if (((ppuStack_20 != (undefined4 **)0x0) && (ppuStack_24 != (undefined4 **)0x0)) &&
                 (*piVar5 == 1)) {
                iVar7 = 3;
                bVar21 = true;
                piVar5 = piVar5 + 2;
                pcVar4 = "##";
                do {
                  if (iVar7 == 0) break;
                  iVar7 = iVar7 + -1;
                  bVar21 = (char)*piVar5 == *pcVar4;
                  piVar5 = (int *)((int)piVar5 + 1);
                  pcVar4 = pcVar4 + 1;
                } while (bVar21);
                if (bVar21) {
                  ppuStack_1c = (undefined4 **)(puVar3[0xb] + *(int *)(uVar12 + 0x1c));
                  puVar6 = (undefined4 *)FUN_0076e3b3(ppuStack_1c);
                  if (puVar6 == (undefined4 *)0x0) goto LAB_0076d357;
                  uVar10 = puVar3[0xb];
                  puVar16 = (undefined4 *)puVar3[10];
                  puVar19 = puVar6;
                  for (uVar9 = uVar10 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
                    *puVar19 = *puVar16;
                    puVar16 = puVar16 + 1;
                    puVar19 = puVar19 + 1;
                  }
                  for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
                    *(undefined1 *)puVar19 = *(undefined1 *)puVar16;
                    puVar16 = (undefined4 *)((int)puVar16 + 1);
                    puVar19 = (undefined4 *)((int)puVar19 + 1);
                  }
                  uVar10 = *(uint *)(uVar12 + 0x1c);
                  puVar16 = *(undefined4 **)(uVar12 + 0x18);
                  puVar19 = (undefined4 *)(puVar3[0xb] + (int)puVar6);
                  for (uVar9 = uVar10 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
                    *puVar19 = *puVar16;
                    puVar16 = puVar16 + 1;
                    puVar19 = puVar19 + 1;
                  }
                  for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
                    *(undefined1 *)puVar19 = *(undefined1 *)puVar16;
                    puVar16 = (undefined4 *)((int)puVar16 + 1);
                    puVar19 = (undefined4 *)((int)puVar19 + 1);
                  }
                  FUN_0076e66c();
                  iVar7 = FUN_0076e687(puVar6,ppuStack_1c,puVar3[8],puVar3[9],iStack_8,iStack_8 + 4)
                  ;
                  if ((iVar7 < 0) ||
                     (iVar7 = FUN_0076f59e(*(undefined4 *)(iStack_8 + 0x80),puVar3 + 4), iVar7 < 0))
                  goto LAB_0076d333;
                  puVar3[3] = ppuStack_24[3];
                  ppuStack_24[3] = (undefined4 *)0x0;
                  (*(code *)**ppuStack_20)(1);
                  FUN_0076e686();
                }
              }
              ppuVar13 = (undefined4 **)(*ppuVar13 + 3);
              iVar7 = iStack_8;
              puVar3 = *ppuVar13;
            }
            *ppuVar13 = *(undefined4 **)(iVar7 + 0x44);
            puVar3 = (undefined4 *)0x0;
            *(undefined4 **)(iVar7 + 0x44) = puStack_c;
            uVar20 = 1;
            goto LAB_0076d35c;
          }
          FUN_0076eb84(iVar7 + 4,param_1,0x5ec,"not enough actual parameters for macro \'%s\'",
                       *(undefined4 *)((int)param_1 + 8));
        }
      }
    }
  }
  goto LAB_0076d357;
LAB_0076d333:
  FUN_0076e686();
LAB_0076d357:
  uVar20 = 0;
  puVar3 = puStack_c;
LAB_0076d35c:
  if (puStack_18 != (undefined4 *)0x0) {
    (**(code **)*puStack_18)(1);
  }
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)(1);
  }
  return uVar20;
}

