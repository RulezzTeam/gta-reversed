/*
 * Decompiled function
 * Entry address: 0x76fc66
 * Signature: undefined FUN_0076fc66(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _isalpha @ 0x8226d6 | (global)
 * CALLEE: _atol @ 0x82258e | (global)
 * CALLEE: _isdigit @ 0x822789 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte[16] | byte[16
 * TYPE: byte * | byte
 * TYPE: bool | bool
 */

uint FUN_0076fc66(byte *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  int in_ECX;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  byte *pbVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  int iStack_44;
  byte *pbStack_20;
  byte abStack_10 [16];
  
  pbStack_20 = *(byte **)((int)param_1 + 8);
  *(undefined4 *)(in_ECX + 0x54) = 0;
  uStack_50 = 0x10d;
  iStack_44 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  bVar16 = true;
  bVar18 = false;
  bVar1 = false;
  bVar2 = false;
  bVar19 = false;
  bVar4 = false;
  bVar5 = false;
  bVar20 = false;
  bVar3 = false;
  if (*pbStack_20 == 0) {
LAB_007705d3:
    *(undefined4 *)(in_ECX + 0x54) = 0;
    *(int *)(in_ECX + 0x40) = iStack_44;
    *(uint *)(in_ECX + 0x44) = uStack_4c;
    *(uint *)(in_ECX + 0x48) = uStack_48;
  }
  else {
    do {
      for (param_1 = pbStack_20; (*param_1 != 0 && (*param_1 != 0x5f)); param_1 = param_1 + 1) {
      }
      uVar8 = (int)param_1 - (int)pbStack_20;
      if (0xf < uVar8) goto LAB_007705cc;
      pbVar9 = abStack_10;
      for (uVar11 = uVar8 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(undefined4 *)pbVar9 = *(undefined4 *)pbStack_20;
        pbStack_20 = pbStack_20 + 4;
        pbVar9 = pbVar9 + 4;
      }
      iVar14 = 3;
      for (uVar11 = uVar8 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
        *pbVar9 = *pbStack_20;
        pbStack_20 = pbStack_20 + 1;
        pbVar9 = pbVar9 + 1;
      }
      abStack_10[uVar8] = 0;
      if (*param_1 != 0) {
        param_1 = param_1 + 1;
      }
      if (bVar16) {
        iVar14 = 0;
        uVar8 = 0;
        do {
          pbVar13 = *(byte **)((int)&PTR_DAT_00877d70 + uVar8);
          pbVar9 = abStack_10;
          do {
            bVar7 = *pbVar9;
            bVar16 = bVar7 < *pbVar13;
            if (bVar7 != *pbVar13) {
LAB_0076fd56:
              iVar10 = (1 - (uint)bVar16) - (uint)(bVar16 != 0);
              goto LAB_0076fd5b;
            }
            if (bVar7 == 0) break;
            bVar7 = pbVar9[1];
            bVar16 = bVar7 < pbVar13[1];
            if (bVar7 != pbVar13[1]) goto LAB_0076fd56;
            pbVar9 = pbVar9 + 2;
            pbVar13 = pbVar13 + 2;
          } while (bVar7 != 0);
          iVar10 = 0;
LAB_0076fd5b:
          if (iVar10 == 0) break;
          uVar8 = uVar8 + 0x44;
          iVar14 = iVar14 + 1;
        } while (uVar8 < 0x1650);
        if (iVar14 == 0x54) goto LAB_007705cc;
        iVar10 = *(int *)(in_ECX + 0x38);
        uVar8 = *(uint *)(&DAT_00877d78 + (iVar14 * 0x11 + iVar10) * 4);
        if (uVar8 < 0xfffffffb) {
          if (uVar8 == 0xfffffffa) {
            uStack_50 = 0x10c;
          }
          else if (uVar8 == 0) {
            uStack_50 = 0x102;
          }
          else if (uVar8 == 1) {
            uStack_50 = 0x103;
          }
          else if (uVar8 == 2) {
            uStack_50 = 0x104;
          }
          else if (uVar8 == 3) {
            uStack_50 = 0x105;
          }
          else if (uVar8 == 4) {
            uStack_50 = 0x106;
          }
          else if (uVar8 == 5) {
            uStack_50 = 0x107;
          }
        }
        else if (uVar8 == 0xfffffffb) {
          uStack_50 = 0x10b;
        }
        else if (uVar8 == 0xfffffffc) {
          uStack_50 = 0x10a;
        }
        else if (uVar8 == 0xfffffffd) {
          uStack_50 = 0x108;
        }
        else if (uVar8 == 0xfffffffe) {
          uStack_50 = 0x109;
        }
        else if (uVar8 == 0xffffffff) {
          *(undefined4 *)(in_ECX + 0x54) = 0x7e7;
          goto LAB_007705cc;
        }
        bVar16 = false;
        iStack_44 = (&DAT_00877d74)[iVar14 * 0x11];
        if ((((5 < iVar10) && (iVar10 < 10)) && (0x102 < uStack_50)) && (uStack_50 < 0x108)) {
          bVar18 = true;
        }
        if ((((3 < iVar10) && (iVar10 < 6)) || ((5 < iVar10 && (iVar10 < 0xf)))) &&
           ((0x102 < uStack_50 && (uStack_50 < 0x108)))) {
          bVar1 = true;
        }
        if (((0xc < iVar10) && (iVar10 < 0xf)) &&
           ((iStack_44 == 0x5b ||
            (((iStack_44 == 0x5c || (iStack_44 == 0x1f)) || (iStack_44 == 0x42)))))) {
          bVar2 = true;
        }
        if (((9 < iVar10) && (iVar10 < 0xf)) && ((0x102 < uStack_50 && (uStack_50 < 0x108)))) {
          bVar3 = true;
        }
        if ((((3 < iVar10) && (iVar10 < 6)) || ((9 < iVar10 && (iVar10 < 0xf)))) &&
           (iStack_44 == 0x1f)) {
          bVar19 = true;
        }
        if (((0xc < iVar10) && (iVar10 < 0xf)) && (iStack_44 == 0x1f)) {
          bVar4 = true;
        }
        if (((-1 < iVar10) && (iVar10 < 6)) && (iStack_44 == 0x1f)) {
          bVar5 = true;
        }
        if (((iStack_44 == 0x28) || (iStack_44 == 0x2c)) || (iStack_44 == 0x5e)) {
          bVar20 = true;
        }
        *(undefined4 *)(in_ECX + 0x54) = 0x7e8;
      }
      else {
        if (bVar1) {
          iVar10 = 4;
          bVar17 = true;
          pbVar9 = abStack_10;
          pbVar13 = &DAT_00879ebc;
          do {
            if (iVar10 == 0) break;
            iVar10 = iVar10 + -1;
            bVar17 = *pbVar9 == *pbVar13;
            pbVar9 = pbVar9 + 1;
            pbVar13 = pbVar13 + 1;
          } while (bVar17);
          if (bVar17) {
            uStack_4c = uStack_4c | 0x100000;
            bVar18 = false;
            bVar1 = false;
            goto LAB_00770554;
          }
        }
        if (bVar2) {
          iVar10 = 9;
          bVar17 = true;
          pbVar9 = abStack_10;
          pbVar13 = &DAT_00879eb0;
          do {
            if (iVar10 == 0) break;
            iVar10 = iVar10 + -1;
            bVar17 = *pbVar9 == *pbVar13;
            pbVar9 = pbVar9 + 1;
            pbVar13 = pbVar13 + 1;
          } while (bVar17);
          if (bVar17) {
            uStack_4c = uStack_4c | 0x400000;
            bVar2 = false;
            goto LAB_00770554;
          }
        }
        if (bVar18) {
          bVar18 = true;
          iVar10 = iVar14;
          pbVar9 = abStack_10;
          pbVar13 = &DAT_00879eac;
          do {
            if (iVar10 == 0) break;
            iVar10 = iVar10 + -1;
            bVar18 = *pbVar9 == *pbVar13;
            pbVar9 = pbVar9 + 1;
            pbVar13 = pbVar13 + 1;
          } while (bVar18);
          if (bVar18) {
            uStack_4c = 0x3000000;
          }
          else {
            bVar18 = true;
            iVar10 = iVar14;
            pbVar9 = abStack_10;
            pbVar13 = &DAT_00879ea8;
            do {
              if (iVar10 == 0) break;
              iVar10 = iVar10 + -1;
              bVar18 = *pbVar9 == *pbVar13;
              pbVar9 = pbVar9 + 1;
              pbVar13 = pbVar13 + 1;
            } while (bVar18);
            if (bVar18) {
              uStack_4c = 0x2000000;
            }
            else {
              bVar18 = true;
              iVar10 = iVar14;
              pbVar9 = abStack_10;
              pbVar13 = &DAT_00879ea4;
              do {
                if (iVar10 == 0) break;
                iVar10 = iVar10 + -1;
                bVar18 = *pbVar9 == *pbVar13;
                pbVar9 = pbVar9 + 1;
                pbVar13 = pbVar13 + 1;
              } while (bVar18);
              if (bVar18) {
                uStack_4c = 0x1000000;
              }
              else {
                bVar18 = true;
                iVar10 = iVar14;
                pbVar9 = abStack_10;
                pbVar13 = &DAT_00879ea0;
                do {
                  if (iVar10 == 0) break;
                  iVar10 = iVar10 + -1;
                  bVar18 = *pbVar9 == *pbVar13;
                  pbVar9 = pbVar9 + 1;
                  pbVar13 = pbVar13 + 1;
                } while (bVar18);
                if (bVar18) {
                  uStack_4c = 0xf000000;
                }
                else {
                  bVar18 = true;
                  iVar10 = iVar14;
                  pbVar9 = abStack_10;
                  pbVar13 = &DAT_00879e9c;
                  do {
                    if (iVar10 == 0) break;
                    iVar10 = iVar10 + -1;
                    bVar18 = *pbVar9 == *pbVar13;
                    pbVar9 = pbVar9 + 1;
                    pbVar13 = pbVar13 + 1;
                  } while (bVar18);
                  if (bVar18) {
                    uStack_4c = 0xe000000;
                  }
                  else {
                    bVar18 = true;
                    pbVar9 = abStack_10;
                    pbVar13 = &DAT_00879e98;
                    do {
                      if (iVar14 == 0) break;
                      iVar14 = iVar14 + -1;
                      bVar18 = *pbVar9 == *pbVar13;
                      pbVar9 = pbVar9 + 1;
                      pbVar13 = pbVar13 + 1;
                    } while (bVar18);
                    if (!bVar18) goto LAB_007705cc;
                    uStack_4c = 0xd000000;
                  }
                }
              }
            }
          }
          bVar18 = false;
        }
        else {
          if (bVar19) {
            uVar8 = 0;
            bVar19 = true;
            iVar10 = iVar14;
            pbVar9 = abStack_10;
            pbVar13 = &DAT_00879e94;
            do {
              if (iVar10 == 0) break;
              iVar10 = iVar10 + -1;
              bVar19 = *pbVar9 == *pbVar13;
              pbVar9 = pbVar9 + 1;
              pbVar13 = pbVar13 + 1;
            } while (bVar19);
            if (bVar19) {
              uVar8 = 0x10000000;
            }
            else {
              iVar10 = 5;
              bVar19 = true;
              pbVar9 = abStack_10;
              pbVar13 = &DAT_00879e8c;
              do {
                if (iVar10 == 0) break;
                iVar10 = iVar10 + -1;
                bVar19 = *pbVar9 == *pbVar13;
                pbVar9 = pbVar9 + 1;
                pbVar13 = pbVar13 + 1;
              } while (bVar19);
              if (bVar19) {
                uVar8 = 0x18000000;
              }
              else {
                iVar10 = 7;
                bVar19 = true;
                pbVar9 = abStack_10;
                pbVar13 = &DAT_00879e84;
                do {
                  if (iVar10 == 0) break;
                  iVar10 = iVar10 + -1;
                  bVar19 = *pbVar9 == *pbVar13;
                  pbVar9 = pbVar9 + 1;
                  pbVar13 = pbVar13 + 1;
                } while (bVar19);
                if (bVar19) {
                  uVar8 = 0x20000000;
                }
              }
            }
            uStack_48 = uStack_48 | uVar8;
            bVar19 = false;
            if (uVar8 != 0) {
              bVar4 = false;
              bVar5 = false;
              goto LAB_00770554;
            }
          }
          if (bVar3) {
            bVar17 = true;
            pbVar9 = abStack_10;
            pbVar13 = &DAT_00879e80;
            do {
              if (iVar14 == 0) break;
              iVar14 = iVar14 + -1;
              bVar17 = *pbVar9 == *pbVar13;
              pbVar9 = pbVar9 + 1;
              pbVar13 = pbVar13 + 1;
            } while (bVar17);
            if (bVar17) {
              uStack_4c = uStack_4c | 0x200000;
              bVar3 = false;
              goto LAB_00770554;
            }
          }
          if (bVar4) {
            pbVar9 = abStack_10;
            if (abStack_10[0] == 0) {
LAB_00770110:
              uVar8 = 0;
            }
            else {
              do {
                iVar14 = _isalpha((int)(char)*pbVar9);
                if (iVar14 == 0) break;
                pbVar9 = pbVar9 + 1;
              } while (*pbVar9 != 0);
              if (*pbVar9 == 0) goto LAB_00770110;
              uVar8 = _atol((char *)pbVar9);
            }
            if (uVar8 < 0x10) {
              bVar7 = *pbVar9;
              pbVar13 = pbVar9;
              if (bVar7 != 0) {
                *pbVar9 = 0;
                pbVar13 = pbVar9 + 1;
              }
              bVar6 = *pbVar13;
              if (bVar6 == 0) {
LAB_0077014d:
                iVar14 = 9;
                uVar11 = 0;
                bVar17 = true;
                pbVar13 = abStack_10;
                pbVar15 = &DAT_00879e74;
                do {
                  if (iVar14 == 0) break;
                  iVar14 = iVar14 + -1;
                  bVar17 = *pbVar13 == *pbVar15;
                  pbVar13 = pbVar13 + 1;
                  pbVar15 = pbVar15 + 1;
                } while (bVar17);
                if (bVar17) {
                  if (uVar8 == 0) goto LAB_007702bd;
                }
                else {
                  iVar14 = 0xc;
                  bVar17 = true;
                  pbVar13 = abStack_10;
                  pbVar15 = &DAT_00879e68;
                  do {
                    if (iVar14 == 0) break;
                    iVar14 = iVar14 + -1;
                    bVar17 = *pbVar13 == *pbVar15;
                    pbVar13 = pbVar13 + 1;
                    pbVar15 = pbVar15 + 1;
                  } while (bVar17);
                  if (bVar17) {
                    uVar11 = 1;
                  }
                  else {
                    iVar14 = 0xd;
                    bVar17 = true;
                    pbVar13 = abStack_10;
                    pbVar15 = &DAT_00879e58;
                    do {
                      if (iVar14 == 0) break;
                      iVar14 = iVar14 + -1;
                      bVar17 = *pbVar13 == *pbVar15;
                      pbVar13 = pbVar13 + 1;
                      pbVar15 = pbVar15 + 1;
                    } while (bVar17);
                    if (bVar17) {
                      uVar11 = 2;
                    }
                    else {
                      iVar14 = 7;
                      bVar17 = true;
                      pbVar13 = abStack_10;
                      pbVar15 = &DAT_00867160;
                      do {
                        if (iVar14 == 0) break;
                        iVar14 = iVar14 + -1;
                        bVar17 = *pbVar13 == *pbVar15;
                        pbVar13 = pbVar13 + 1;
                        pbVar15 = pbVar15 + 1;
                      } while (bVar17);
                      if (bVar17) {
                        uVar11 = 3;
                      }
                      else {
                        uVar11 = 6;
                        bVar17 = true;
                        uVar12 = uVar11;
                        pbVar13 = abStack_10;
                        pbVar15 = &DAT_00879e50;
                        do {
                          if (uVar12 == 0) break;
                          uVar12 = uVar12 - 1;
                          bVar17 = *pbVar13 == *pbVar15;
                          pbVar13 = pbVar13 + 1;
                          pbVar15 = pbVar15 + 1;
                        } while (bVar17);
                        if (bVar17) {
                          uVar11 = 4;
                        }
                        else {
                          iVar14 = 9;
                          bVar17 = true;
                          pbVar13 = abStack_10;
                          pbVar15 = &DAT_00879bec;
                          do {
                            if (iVar14 == 0) break;
                            iVar14 = iVar14 + -1;
                            bVar17 = *pbVar13 == *pbVar15;
                            pbVar13 = pbVar13 + 1;
                            pbVar15 = pbVar15 + 1;
                          } while (bVar17);
                          if (bVar17) {
                            uVar11 = 5;
                          }
                          else {
                            iVar14 = 8;
                            bVar17 = true;
                            pbVar13 = abStack_10;
                            pbVar15 = &DAT_00879e48;
                            do {
                              if (iVar14 == 0) break;
                              iVar14 = iVar14 + -1;
                              bVar17 = *pbVar13 == *pbVar15;
                              pbVar13 = pbVar13 + 1;
                              pbVar15 = pbVar15 + 1;
                            } while (bVar17);
                            if (!bVar17) {
                              iVar14 = 9;
                              bVar17 = true;
                              pbVar13 = abStack_10;
                              pbVar15 = &DAT_00879e3c;
                              do {
                                if (iVar14 == 0) break;
                                iVar14 = iVar14 + -1;
                                bVar17 = *pbVar13 == *pbVar15;
                                pbVar13 = pbVar13 + 1;
                                pbVar15 = pbVar15 + 1;
                              } while (bVar17);
                              if (bVar17) {
                                uVar11 = 7;
                              }
                              else {
                                iVar14 = 0xb;
                                bVar17 = true;
                                pbVar13 = abStack_10;
                                pbVar15 = &DAT_00879e30;
                                do {
                                  if (iVar14 == 0) break;
                                  iVar14 = iVar14 + -1;
                                  bVar17 = *pbVar13 == *pbVar15;
                                  pbVar13 = pbVar13 + 1;
                                  pbVar15 = pbVar15 + 1;
                                } while (bVar17);
                                if (bVar17) {
                                  uVar11 = 8;
                                }
                                else {
                                  uVar11 = 10;
                                  bVar17 = true;
                                  uVar12 = uVar11;
                                  pbVar13 = abStack_10;
                                  pbVar15 = &DAT_00879e24;
                                  do {
                                    if (uVar12 == 0) break;
                                    uVar12 = uVar12 - 1;
                                    bVar17 = *pbVar13 == *pbVar15;
                                    pbVar13 = pbVar13 + 1;
                                    pbVar15 = pbVar15 + 1;
                                  } while (bVar17);
                                  if (bVar17) {
                                    uVar11 = 9;
                                  }
                                  else {
                                    iVar14 = 6;
                                    bVar17 = true;
                                    pbVar13 = abStack_10;
                                    pbVar15 = &DAT_00879e1c;
                                    do {
                                      if (iVar14 == 0) break;
                                      iVar14 = iVar14 + -1;
                                      bVar17 = *pbVar13 == *pbVar15;
                                      pbVar13 = pbVar13 + 1;
                                      pbVar15 = pbVar15 + 1;
                                    } while (bVar17);
                                    if (!bVar17) {
                                      iVar14 = 4;
                                      bVar17 = true;
                                      pbVar13 = abStack_10;
                                      pbVar15 = &DAT_00879e18;
                                      do {
                                        if (iVar14 == 0) break;
                                        iVar14 = iVar14 + -1;
                                        bVar17 = *pbVar13 == *pbVar15;
                                        pbVar13 = pbVar13 + 1;
                                        pbVar15 = pbVar15 + 1;
                                      } while (bVar17);
                                      if (bVar17) {
                                        uVar11 = 0xb;
                                      }
                                      else {
                                        iVar14 = 6;
                                        bVar17 = true;
                                        pbVar13 = abStack_10;
                                        pbVar15 = &DAT_00879e10;
                                        do {
                                          if (iVar14 == 0) break;
                                          iVar14 = iVar14 + -1;
                                          bVar17 = *pbVar13 == *pbVar15;
                                          pbVar13 = pbVar13 + 1;
                                          pbVar15 = pbVar15 + 1;
                                        } while (bVar17);
                                        if (bVar17) {
                                          uVar11 = 0xc;
                                        }
                                        else {
                                          iVar14 = 7;
                                          bVar17 = true;
                                          pbVar13 = abStack_10;
                                          pbVar15 = &DAT_00879e08;
                                          do {
                                            if (iVar14 == 0) break;
                                            iVar14 = iVar14 + -1;
                                            bVar17 = *pbVar13 == *pbVar15;
                                            pbVar13 = pbVar13 + 1;
                                            pbVar15 = pbVar15 + 1;
                                          } while (bVar17);
                                          if (!bVar17) goto LAB_007702bd;
                                          uVar11 = 0xd;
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
                bVar4 = false;
                uStack_48 = uStack_48 | (uVar8 & 0xf) << 0x10 | uVar11;
                bVar19 = false;
                goto LAB_00770554;
              }
              do {
                iVar14 = _isdigit((int)(char)bVar6);
                if (iVar14 == 0) break;
                pbVar13 = pbVar13 + 1;
                bVar6 = *pbVar13;
              } while (bVar6 != 0);
              if (*pbVar13 == 0) goto LAB_0077014d;
LAB_007702bd:
              *pbVar9 = bVar7;
            }
          }
          iVar14 = 3;
          if (bVar5) {
            pbVar9 = abStack_10;
            if (abStack_10[0] == 0) {
LAB_00770305:
              uVar8 = 0;
            }
            else {
              do {
                iVar14 = _isalpha((int)(char)*pbVar9);
                if (iVar14 == 0) break;
                pbVar9 = pbVar9 + 1;
              } while (*pbVar9 != 0);
              if (*pbVar9 == 0) goto LAB_00770305;
              uVar8 = _atol((char *)pbVar9);
            }
            if (0xf < uVar8) goto LAB_007705cc;
            if (*pbVar9 != 0) {
              *pbVar9 = 0;
              pbVar9 = pbVar9 + 1;
            }
            bVar7 = *pbVar9;
            if (bVar7 != 0) {
              do {
                iVar14 = _isdigit((int)(char)bVar7);
                if (iVar14 == 0) break;
                pbVar9 = pbVar9 + 1;
                bVar7 = *pbVar9;
              } while (bVar7 != 0);
              if (*pbVar9 != 0) goto LAB_007705cc;
            }
            iVar14 = 9;
            uStack_48 = 0;
            bVar19 = true;
            pbVar9 = abStack_10;
            pbVar13 = &DAT_00879e74;
            do {
              if (iVar14 == 0) break;
              iVar14 = iVar14 + -1;
              bVar19 = *pbVar9 == *pbVar13;
              pbVar9 = pbVar9 + 1;
              pbVar13 = pbVar13 + 1;
            } while (bVar19);
            if (!bVar19) {
              iVar14 = 0xc;
              bVar19 = true;
              pbVar9 = abStack_10;
              pbVar13 = &DAT_00879e68;
              do {
                if (iVar14 == 0) break;
                iVar14 = iVar14 + -1;
                bVar19 = *pbVar9 == *pbVar13;
                pbVar9 = pbVar9 + 1;
                pbVar13 = pbVar13 + 1;
              } while (bVar19);
              if (bVar19) {
                uStack_48 = 1;
              }
              else {
                iVar14 = 0xd;
                bVar19 = true;
                pbVar9 = abStack_10;
                pbVar13 = &DAT_00879e58;
                do {
                  if (iVar14 == 0) break;
                  iVar14 = iVar14 + -1;
                  bVar19 = *pbVar9 == *pbVar13;
                  pbVar9 = pbVar9 + 1;
                  pbVar13 = pbVar13 + 1;
                } while (bVar19);
                if (bVar19) {
                  uStack_48 = 2;
                }
                else {
                  iVar14 = 7;
                  bVar19 = true;
                  pbVar9 = abStack_10;
                  pbVar13 = &DAT_00867160;
                  do {
                    if (iVar14 == 0) break;
                    iVar14 = iVar14 + -1;
                    bVar19 = *pbVar9 == *pbVar13;
                    pbVar9 = pbVar9 + 1;
                    pbVar13 = pbVar13 + 1;
                  } while (bVar19);
                  if (bVar19) {
                    uStack_48 = 3;
                  }
                  else {
                    uStack_48 = 6;
                    bVar19 = true;
                    uVar11 = uStack_48;
                    pbVar9 = abStack_10;
                    pbVar13 = &DAT_00879e50;
                    do {
                      if (uVar11 == 0) break;
                      uVar11 = uVar11 - 1;
                      bVar19 = *pbVar9 == *pbVar13;
                      pbVar9 = pbVar9 + 1;
                      pbVar13 = pbVar13 + 1;
                    } while (bVar19);
                    if (bVar19) {
                      uStack_48 = 4;
                    }
                    else {
                      iVar14 = 9;
                      bVar19 = true;
                      pbVar9 = abStack_10;
                      pbVar13 = &DAT_00879bec;
                      do {
                        if (iVar14 == 0) break;
                        iVar14 = iVar14 + -1;
                        bVar19 = *pbVar9 == *pbVar13;
                        pbVar9 = pbVar9 + 1;
                        pbVar13 = pbVar13 + 1;
                      } while (bVar19);
                      if (bVar19) {
                        uStack_48 = 5;
                      }
                      else {
                        iVar14 = 8;
                        bVar19 = true;
                        pbVar9 = abStack_10;
                        pbVar13 = &DAT_00879e48;
                        do {
                          if (iVar14 == 0) break;
                          iVar14 = iVar14 + -1;
                          bVar19 = *pbVar9 == *pbVar13;
                          pbVar9 = pbVar9 + 1;
                          pbVar13 = pbVar13 + 1;
                        } while (bVar19);
                        if (!bVar19) {
                          iVar14 = 9;
                          bVar19 = true;
                          pbVar9 = abStack_10;
                          pbVar13 = &DAT_00879e3c;
                          do {
                            if (iVar14 == 0) break;
                            iVar14 = iVar14 + -1;
                            bVar19 = *pbVar9 == *pbVar13;
                            pbVar9 = pbVar9 + 1;
                            pbVar13 = pbVar13 + 1;
                          } while (bVar19);
                          if (bVar19) {
                            uStack_48 = 7;
                          }
                          else {
                            iVar14 = 0xb;
                            bVar19 = true;
                            pbVar9 = abStack_10;
                            pbVar13 = &DAT_00879e30;
                            do {
                              if (iVar14 == 0) break;
                              iVar14 = iVar14 + -1;
                              bVar19 = *pbVar9 == *pbVar13;
                              pbVar9 = pbVar9 + 1;
                              pbVar13 = pbVar13 + 1;
                            } while (bVar19);
                            if (bVar19) {
                              uStack_48 = 8;
                            }
                            else {
                              uStack_48 = 10;
                              bVar19 = true;
                              uVar11 = uStack_48;
                              pbVar9 = abStack_10;
                              pbVar13 = &DAT_00879e24;
                              do {
                                if (uVar11 == 0) break;
                                uVar11 = uVar11 - 1;
                                bVar19 = *pbVar9 == *pbVar13;
                                pbVar9 = pbVar9 + 1;
                                pbVar13 = pbVar13 + 1;
                              } while (bVar19);
                              if (bVar19) {
                                uStack_48 = 9;
                              }
                              else {
                                iVar14 = 6;
                                bVar19 = true;
                                pbVar9 = abStack_10;
                                pbVar13 = &DAT_00879e1c;
                                do {
                                  if (iVar14 == 0) break;
                                  iVar14 = iVar14 + -1;
                                  bVar19 = *pbVar9 == *pbVar13;
                                  pbVar9 = pbVar9 + 1;
                                  pbVar13 = pbVar13 + 1;
                                } while (bVar19);
                                if (!bVar19) {
                                  iVar14 = 4;
                                  bVar19 = true;
                                  pbVar9 = abStack_10;
                                  pbVar13 = &DAT_00879e18;
                                  do {
                                    if (iVar14 == 0) break;
                                    iVar14 = iVar14 + -1;
                                    bVar19 = *pbVar9 == *pbVar13;
                                    pbVar9 = pbVar9 + 1;
                                    pbVar13 = pbVar13 + 1;
                                  } while (bVar19);
                                  if (bVar19) {
                                    uStack_48 = 0xb;
                                  }
                                  else {
                                    iVar14 = 6;
                                    bVar19 = true;
                                    pbVar9 = abStack_10;
                                    pbVar13 = &DAT_00879e10;
                                    do {
                                      if (iVar14 == 0) break;
                                      iVar14 = iVar14 + -1;
                                      bVar19 = *pbVar9 == *pbVar13;
                                      pbVar9 = pbVar9 + 1;
                                      pbVar13 = pbVar13 + 1;
                                    } while (bVar19);
                                    if (bVar19) {
                                      uStack_48 = 0xc;
                                    }
                                    else {
                                      iVar14 = 7;
                                      bVar19 = true;
                                      pbVar9 = abStack_10;
                                      pbVar13 = &DAT_00879e08;
                                      do {
                                        if (iVar14 == 0) break;
                                        iVar14 = iVar14 + -1;
                                        bVar19 = *pbVar9 == *pbVar13;
                                        pbVar9 = pbVar9 + 1;
                                        pbVar13 = pbVar13 + 1;
                                      } while (bVar19);
                                      if (!bVar19) goto LAB_007705cc;
                                      uStack_48 = 0xd;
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
            bVar5 = false;
            uStack_48 = (uVar8 & 0xf) << 0x10 | uStack_48;
            bVar19 = false;
          }
          else {
            if (!bVar20) goto LAB_007705cc;
            bVar20 = true;
            iVar10 = iVar14;
            pbVar9 = abStack_10;
            pbVar13 = &DAT_00879e04;
            do {
              if (iVar10 == 0) break;
              iVar10 = iVar10 + -1;
              bVar20 = *pbVar9 == *pbVar13;
              pbVar9 = pbVar9 + 1;
              pbVar13 = pbVar13 + 1;
            } while (bVar20);
            if (bVar20) {
              uStack_48 = 1;
            }
            else {
              bVar20 = true;
              iVar10 = iVar14;
              pbVar9 = abStack_10;
              pbVar13 = &DAT_00879e00;
              do {
                if (iVar10 == 0) break;
                iVar10 = iVar10 + -1;
                bVar20 = *pbVar9 == *pbVar13;
                pbVar9 = pbVar9 + 1;
                pbVar13 = pbVar13 + 1;
              } while (bVar20);
              if (bVar20) {
                uStack_48 = 2;
              }
              else {
                bVar20 = true;
                iVar10 = iVar14;
                pbVar9 = abStack_10;
                pbVar13 = &DAT_00879dfc;
                do {
                  if (iVar10 == 0) break;
                  iVar10 = iVar10 + -1;
                  bVar20 = *pbVar9 == *pbVar13;
                  pbVar9 = pbVar9 + 1;
                  pbVar13 = pbVar13 + 1;
                } while (bVar20);
                if (bVar20) {
                  uStack_48 = 3;
                }
                else {
                  bVar20 = true;
                  iVar10 = iVar14;
                  pbVar9 = abStack_10;
                  pbVar13 = &DAT_00879df8;
                  do {
                    if (iVar10 == 0) break;
                    iVar10 = iVar10 + -1;
                    bVar20 = *pbVar9 == *pbVar13;
                    pbVar9 = pbVar9 + 1;
                    pbVar13 = pbVar13 + 1;
                  } while (bVar20);
                  if (bVar20) {
                    uStack_48 = 4;
                  }
                  else {
                    bVar20 = true;
                    iVar10 = iVar14;
                    pbVar9 = abStack_10;
                    pbVar13 = &DAT_00879df4;
                    do {
                      if (iVar10 == 0) break;
                      iVar10 = iVar10 + -1;
                      bVar20 = *pbVar9 == *pbVar13;
                      pbVar9 = pbVar9 + 1;
                      pbVar13 = pbVar13 + 1;
                    } while (bVar20);
                    if (bVar20) {
                      uStack_48 = 5;
                    }
                    else {
                      bVar20 = true;
                      pbVar9 = abStack_10;
                      pbVar13 = &DAT_00879df0;
                      do {
                        if (iVar14 == 0) break;
                        iVar14 = iVar14 + -1;
                        bVar20 = *pbVar9 == *pbVar13;
                        pbVar9 = pbVar9 + 1;
                        pbVar13 = pbVar13 + 1;
                      } while (bVar20);
                      if (!bVar20) goto LAB_007705cc;
                      uStack_48 = 6;
                    }
                  }
                }
              }
            }
            bVar20 = false;
          }
        }
      }
LAB_00770554:
      pbStack_20 = param_1;
    } while (*param_1 != 0);
    if (iStack_44 == 0x28) {
      if (bVar20) goto LAB_007705c5;
      if (*(int *)(&DAT_008793c8 + *(int *)(in_ECX + 0x38) * 4) != -1) {
        iStack_44 = 0x29;
        uStack_50 = 0x10c;
        goto LAB_0077058c;
      }
    }
    else {
LAB_0077058c:
      if (iStack_44 == 0x2c) {
        if (bVar20) goto LAB_007705c5;
        if (*(int *)(&DAT_00879410 + *(int *)(in_ECX + 0x38) * 4) == -1) goto LAB_007705cc;
        iStack_44 = 0x2d;
        uStack_50 = 0x10c;
      }
      if ((iStack_44 != 0x5e) || (!bVar20)) {
LAB_007705c5:
        if (!bVar5) goto LAB_007705d3;
      }
    }
LAB_007705cc:
    uStack_50 = 0x10d;
  }
  return uStack_50;
}

