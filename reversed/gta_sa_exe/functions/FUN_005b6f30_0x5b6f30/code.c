/*
 * Decompiled function
 * Entry address: 0x5b6f30
 * Signature: undefined FUN_005b6f30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_00731c80 @ 0x731c80 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_004c6770 @ 0x4c6770 | (global)
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * CALLEE: FUN_004c4b40 @ 0x4c4b40 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * CALLEE: FUN_006f4fd0 @ 0x6f4fd0 | (global)
 * TYPE: undefined1[4] | undefined1[4
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: bool | bool
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

undefined4 FUN_005b6f30(char *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int unaff_EBP;
  char *pcVar6;
  bool bVar7;
  int iStack_a8;
  int iStack_a4;
  char acStack_a0 [4];
  undefined1 auStack_9c [4];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [12];
  undefined1 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [12];
  char cStack_64;
  char acStack_63 [35];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  uStack_94 = 0xffffffff;
  uStack_80 = 0xffffffff;
  iVar2 = FUN_00731850("vehicle");
  if (iVar2 == -1) {
    iVar2 = FUN_00731c80("vehicle");
  }
  _sscanf(param_1,"%d %s %s %s %s %s %s %s %d %d %x %d %f %f %d",&uStack_94,auStack_30,auStack_18,
          auStack_9c,auStack_70,acStack_63 + 3,auStack_40,auStack_90,&iStack_7c,auStack_74,
          auStack_78,&iStack_a8,acStack_a0,&iStack_a4,&uStack_80);
  piVar3 = (int *)FUN_004c6770(uStack_94);
  iVar4 = FUN_0053cf30(auStack_30);
  piVar3[1] = iVar4;
  FUN_004c4b40(auStack_18);
  if (*(char *)((int)*(short *)((int)piVar3 + 10) + DAT_00c8800c[1]) < '\0') {
    iVar4 = 0;
  }
  else {
    iVar4 = *DAT_00c8800c + *(short *)((int)piVar3 + 10) * 0xc;
  }
  *(short *)(iVar4 + 6) = (short)iVar2;
  (**(code **)(*piVar3 + 0x30))(auStack_40);
  pcVar5 = &cStack_64;
  while (cStack_64 != '\0') {
    pcVar6 = pcVar5 + 1;
    pcVar5 = pcVar5 + 1;
    if (*pcVar6 == '_') {
      *pcVar5 = ' ';
    }
    cStack_64 = *pcVar5;
  }
  _strncpy((char *)((int)piVar3 + 0x32),&cStack_64,8);
  *(undefined1 *)((int)piVar3 + 0x4e) = auStack_78[0];
  piVar3[0x15] = iStack_7c;
  iVar2 = 4;
  bVar7 = true;
  pcVar5 = acStack_a0;
  pcVar6 = "car";
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar7 = *pcVar5 == *pcVar6;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar7);
  if (bVar7) {
    piVar3[0xf] = 0;
LAB_005b7263:
    *(short *)(piVar3 + 0x12) = (short)unaff_EBP;
  }
  else {
    iVar2 = 7;
    bVar7 = true;
    pcVar5 = acStack_a0;
    pcVar6 = "mtruck";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar7 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (bVar7) {
      piVar3[0xf] = 1;
      goto LAB_005b7263;
    }
    iVar2 = 5;
    bVar7 = true;
    pcVar5 = acStack_a0;
    pcVar6 = "quad";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar7 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (bVar7) {
      piVar3[0xf] = 2;
      goto LAB_005b7263;
    }
    iVar2 = 5;
    bVar7 = true;
    pcVar5 = acStack_a0;
    pcVar6 = "heli";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar7 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (bVar7) {
      piVar3[0xf] = 3;
      goto LAB_005b7263;
    }
    iVar2 = 6;
    bVar7 = true;
    pcVar5 = acStack_a0;
    pcVar6 = "plane";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar7 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (bVar7) {
      piVar3[0xf] = 4;
      goto LAB_005b7263;
    }
    iVar2 = 5;
    bVar7 = true;
    pcVar5 = acStack_a0;
    pcVar6 = "boat";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar7 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (bVar7) {
      piVar3[0xf] = 5;
      goto LAB_005b726d;
    }
    iVar2 = 6;
    bVar7 = true;
    pcVar5 = acStack_a0;
    pcVar6 = "train";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar7 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (bVar7) {
      piVar3[0xf] = 6;
      goto LAB_005b726d;
    }
    iVar2 = 7;
    bVar7 = true;
    pcVar5 = acStack_a0;
    pcVar6 = "f_heli";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar7 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (bVar7) {
      piVar3[0xf] = 3;
      goto LAB_005b726d;
    }
    iVar2 = 8;
    bVar7 = true;
    pcVar5 = acStack_a0;
    pcVar6 = "f_plane";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar7 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (bVar7) {
      *(short *)(piVar3 + 0x12) = (short)unaff_EBP;
      piVar3[0x10] = 0x3f800000;
      piVar3[0x11] = 0x3f800000;
      piVar3[0xf] = 8;
      goto LAB_005b726d;
    }
    iVar2 = 5;
    bVar7 = true;
    pcVar5 = acStack_a0;
    pcVar6 = "bike";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar7 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (bVar7) {
      piVar3[0xf] = 9;
      piVar3[0x16] = (int)(float)unaff_EBP;
    }
    else {
      iVar2 = 4;
      bVar7 = true;
      pcVar5 = acStack_a0;
      pcVar6 = "bmx";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar7 = *pcVar5 == *pcVar6;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar7);
      if (!bVar7) {
        iVar2 = 8;
        bVar7 = true;
        pcVar5 = acStack_a0;
        pcVar6 = "trailer";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar7 = *pcVar5 == *pcVar6;
          pcVar5 = pcVar5 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar7);
        if (!bVar7) goto LAB_005b726d;
        piVar3[0xf] = 0xb;
        goto LAB_005b7263;
      }
      piVar3[0xf] = 10;
      piVar3[0x16] = (int)(float)unaff_EBP;
    }
  }
  piVar3[0x10] = iStack_a4;
  piVar3[0x11] = iStack_a8;
LAB_005b726d:
  uVar1 = FUN_006f4fd0(auStack_74);
  *(undefined2 *)((int)piVar3 + 0x4a) = uVar1;
  iVar2 = 7;
  bVar7 = true;
  *(undefined1 *)((int)piVar3 + 0x4f) = uStack_84;
  pcVar5 = (char *)&uStack_94;
  pcVar6 = "normal";
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar7 = *pcVar5 == *pcVar6;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar7);
  if (bVar7) {
    *(undefined1 *)((int)piVar3 + 0x4d) = 0;
  }
  else {
    iVar2 = 0xb;
    bVar7 = true;
    pcVar5 = (char *)&uStack_94;
    pcVar6 = "poorfamily";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar7 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar7);
    if (bVar7) {
      *(undefined1 *)((int)piVar3 + 0x4d) = 1;
    }
    else {
      iVar2 = 0xb;
      bVar7 = true;
      pcVar5 = (char *)&uStack_94;
      pcVar6 = "richfamily";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar7 = *pcVar5 == *pcVar6;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar7);
      if (bVar7) {
        *(undefined1 *)((int)piVar3 + 0x4d) = 2;
      }
      else {
        iVar2 = 10;
        bVar7 = true;
        pcVar5 = (char *)&uStack_94;
        pcVar6 = "executive";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar7 = *pcVar5 == *pcVar6;
          pcVar5 = pcVar5 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar7);
        if (bVar7) {
          *(undefined1 *)((int)piVar3 + 0x4d) = 3;
        }
        else {
          iVar2 = 7;
          bVar7 = true;
          pcVar5 = (char *)&uStack_94;
          pcVar6 = "worker";
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar7 = *pcVar5 == *pcVar6;
            pcVar5 = pcVar5 + 1;
            pcVar6 = pcVar6 + 1;
          } while (bVar7);
          if (bVar7) {
            *(undefined1 *)((int)piVar3 + 0x4d) = 4;
          }
          else {
            iVar2 = 4;
            bVar7 = true;
            pcVar5 = (char *)&uStack_94;
            pcVar6 = "big";
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar7 = *pcVar5 == *pcVar6;
              pcVar5 = pcVar5 + 1;
              pcVar6 = pcVar6 + 1;
            } while (bVar7);
            if (bVar7) {
              *(undefined1 *)((int)piVar3 + 0x4d) = 5;
            }
            else {
              iVar2 = 5;
              bVar7 = true;
              pcVar5 = (char *)&uStack_94;
              pcVar6 = "taxi";
              do {
                if (iVar2 == 0) break;
                iVar2 = iVar2 + -1;
                bVar7 = *pcVar5 == *pcVar6;
                pcVar5 = pcVar5 + 1;
                pcVar6 = pcVar6 + 1;
              } while (bVar7);
              if (bVar7) {
                *(undefined1 *)((int)piVar3 + 0x4d) = 6;
              }
              else {
                iVar2 = 6;
                bVar7 = true;
                pcVar5 = (char *)&uStack_94;
                pcVar6 = "moped";
                do {
                  if (iVar2 == 0) break;
                  iVar2 = iVar2 + -1;
                  bVar7 = *pcVar5 == *pcVar6;
                  pcVar5 = pcVar5 + 1;
                  pcVar6 = pcVar6 + 1;
                } while (bVar7);
                if (bVar7) {
                  *(undefined1 *)((int)piVar3 + 0x4d) = 7;
                }
                else {
                  iVar2 = 10;
                  bVar7 = true;
                  pcVar5 = (char *)&uStack_94;
                  pcVar6 = "motorbike";
                  do {
                    if (iVar2 == 0) break;
                    iVar2 = iVar2 + -1;
                    bVar7 = *pcVar5 == *pcVar6;
                    pcVar5 = pcVar5 + 1;
                    pcVar6 = pcVar6 + 1;
                  } while (bVar7);
                  if (bVar7) {
                    *(undefined1 *)((int)piVar3 + 0x4d) = 8;
                  }
                  else {
                    iVar2 = 0xc;
                    bVar7 = true;
                    pcVar5 = (char *)&uStack_94;
                    pcVar6 = "leisureboat";
                    do {
                      if (iVar2 == 0) break;
                      iVar2 = iVar2 + -1;
                      bVar7 = *pcVar5 == *pcVar6;
                      pcVar5 = pcVar5 + 1;
                      pcVar6 = pcVar6 + 1;
                    } while (bVar7);
                    if (bVar7) {
                      *(undefined1 *)((int)piVar3 + 0x4d) = 9;
                    }
                    else {
                      iVar2 = 0xb;
                      bVar7 = true;
                      pcVar5 = (char *)&uStack_94;
                      pcVar6 = "workerboat";
                      do {
                        if (iVar2 == 0) break;
                        iVar2 = iVar2 + -1;
                        bVar7 = *pcVar5 == *pcVar6;
                        pcVar5 = pcVar5 + 1;
                        pcVar6 = pcVar6 + 1;
                      } while (bVar7);
                      if (bVar7) {
                        *(undefined1 *)((int)piVar3 + 0x4d) = 10;
                      }
                      else {
                        iVar2 = 8;
                        bVar7 = true;
                        pcVar5 = (char *)&uStack_94;
                        pcVar6 = "bicycle";
                        do {
                          if (iVar2 == 0) break;
                          iVar2 = iVar2 + -1;
                          bVar7 = *pcVar5 == *pcVar6;
                          pcVar5 = pcVar5 + 1;
                          pcVar6 = pcVar6 + 1;
                        } while (bVar7);
                        if (bVar7) {
                          *(undefined1 *)((int)piVar3 + 0x4d) = 0xb;
                        }
                        else {
                          iVar2 = 7;
                          bVar7 = true;
                          pcVar5 = (char *)&uStack_94;
                          pcVar6 = "ignore";
                          do {
                            if (iVar2 == 0) break;
                            iVar2 = iVar2 + -1;
                            bVar7 = *pcVar5 == *pcVar6;
                            pcVar5 = pcVar5 + 1;
                            pcVar6 = pcVar6 + 1;
                          } while (bVar7);
                          if (bVar7) {
                            *(undefined1 *)((int)piVar3 + 0x4d) = 0xff;
                            return uStack_98;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *(undefined2 *)((int)piVar3 + 0x52) = (undefined2)uStack_80;
  return uStack_98;
}

