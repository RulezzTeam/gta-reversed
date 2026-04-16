/*
 * Decompiled function
 * Entry address: 0x5684a0
 * Signature: undefined FUN_005684a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00610f20 @ 0x610f20 | (global)
 * CALLEE: FUN_0044f460 @ 0x44f460 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00542860 @ 0x542860 | (global)
 * CALLEE: FUN_004aba50 @ 0x4aba50 | (global)
 * CALLEE: FUN_004ab9c0 @ 0x4ab9c0 | (global)
 * CALLEE: FUN_004ab8a0 @ 0x4ab8a0 | (global)
 * CALLEE: FUN_004ac2e0 @ 0x4ac2e0 | (global)
 * CALLEE: FUN_004b2ae0 @ 0x4b2ae0 | (global)
 * CALLEE: FUN_004ab370 @ 0x4ab370 | (global)
 * CALLEE: FUN_00571cc0 @ 0x571cc0 | (global)
 * CALLEE: FUN_00535f00 @ 0x535f00 | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005a29a0 @ 0x5a29a0 | (global)
 * CALLEE: FUN_0053d050 @ 0x53d050 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_00542dd0 @ 0x542dd0 | (global)
 * CALLEE: FUN_00542e20 @ 0x542e20 | (global)
 * CALLEE: FUN_0053d070 @ 0x53d070 | (global)
 * CALLEE: FUN_0045a610 @ 0x45a610 | (global)
 * CALLEE: FUN_006186d0 @ 0x6186d0 | (global)
 * CALLEE: FUN_005647f0 @ 0x5647f0 | (global)
 * CALLEE: FUN_006018f0 @ 0x6018f0 | (global)
 * CALLEE: FUN_005dfdf0 @ 0x5dfdf0 | (global)
 * CALLEE: FUN_0069ee60 @ 0x69ee60 | (global)
 * CALLEE: FUN_0056f8d0 @ 0x56f8d0 | (global)
 * CALLEE: FUN_006085e0 @ 0x6085e0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: undefined * | undefined
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005684a0(void)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 unaff_ESI;
  undefined *puVar8;
  undefined4 unaff_EDI;
  int iVar9;
  int *piVar10;
  float10 fVar11;
  uint uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  int *piStack_10;
  
  piVar10 = DAT_00b9acc8;
  while (piVar10 != (int *)0x0) {
    iVar9 = *piVar10;
    piVar10 = (int *)piVar10[1];
    if ((*(byte *)(iVar9 + 0x36) & 7) == 3) {
      piStack_10 = (int *)0x5684c6;
      FUN_004aba50();
      piStack_10 = (int *)0x5684cd;
      FUN_004ab9c0();
    }
  }
  iVar9 = 0;
  puVar8 = &DAT_00c09920;
  do {
    if ((&DAT_00c098e0)[iVar9] != '\0') {
      piStack_10 = (int *)0x5684f0;
      FUN_004aba50();
      piStack_10 = (int *)0x5684f7;
      FUN_004ab8a0();
    }
    puVar8 = puVar8 + 0x2d4;
    iVar9 = iVar9 + 1;
  } while ((int)puVar8 < 0xc0afc0);
  FUN_004ac2e0();
  FUN_004b2ae0();
  piStack_10 = (int *)0x568517;
  FUN_004aba50();
  piStack_10 = (int *)0x56851e;
  FUN_004ab370();
  if ((DAT_00b7cb4c & 0x3f) == 0) {
    FUN_00571cc0();
  }
  piVar10 = DAT_00b9acc8;
  if ((DAT_00b7cd6d != '\0') && (DAT_00b5f851 != '\0')) {
    piVar10 = &DAT_00bc3f18;
    do {
      piVar7 = (int *)*piVar10;
      if ((piVar7 != (int *)0x0) && (piVar7[0x2c] != 0)) {
        FUN_00535f00();
        (**(code **)(*piVar7 + 0x28))();
        (**(code **)(*piVar7 + 0x2c))();
        if (piVar7[6] != 0) {
          if (piVar7[5] == 0) {
            piStack_10 = (int *)0x56858c;
            FUN_0054ef40();
          }
          else {
            piStack_10 = (int *)0x568582;
            FUN_0059ad70();
          }
        }
        FUN_00532b00();
      }
      piVar10 = piVar10 + 1;
    } while ((int)piVar10 < 0xbc3fe0);
    return;
  }
  while (piVar7 = DAT_00b9acc8, piVar10 != (int *)0x0) {
    iVar9 = *piVar10;
    piVar10 = (int *)piVar10[1];
    if ((*(uint *)(iVar9 + 0x1c) & 0x800) == 0) {
      piStack_10 = (int *)0x5685c0;
      FUN_00535f00();
    }
  }
joined_r0x005685cc:
  while (piVar7 != (int *)0x0) {
    piVar10 = (int *)*piVar7;
    piVar7 = (int *)piVar7[1];
    if ((piVar10[7] & 0x800U) == 0) goto LAB_0056863b;
    if ((*(byte *)((int)piVar10 + 0x36) & 7) == 3) {
      piStack_10 = (int *)0xffffffff;
      fStack_14 = 7.94595e-39;
      piVar4 = (int *)FUN_0056e210();
      if (piVar4 == piVar10) {
        piStack_10 = (int *)0x568621;
        (**(code **)(*piVar10 + 0xc))();
        bVar3 = *(byte *)((int)piVar10 + 0x36) & 7;
        if ((1 < bVar3) && (bVar3 < 5)) goto LAB_00568650;
      }
      else {
        fStack_14 = 7.945998e-39;
        piStack_10 = piVar10;
        FUN_00610f20();
      }
    }
    else {
      piStack_10 = (int *)0x5685ee;
      (**(code **)(*piVar10 + 0xc))();
      bVar3 = *(byte *)((int)piVar10 + 0x36) & 7;
      if ((1 < bVar3) && (bVar3 < 5)) {
        piStack_10 = (int *)0x568602;
        FUN_00542860();
      }
      piStack_10 = (int *)0x1;
      fStack_14 = 7.945937e-39;
      (**(code **)*piVar10)();
    }
  }
  DAT_00b7cd6e = 1;
  piVar10 = DAT_00b9acc8;
joined_r0x0056866e:
  do {
    while( true ) {
      while( true ) {
        do {
          if (piVar10 == (int *)0x0) {
            DAT_00b7cd6e = 0;
            iVar9 = DAT_00b9accc;
            while (iVar9 != 0) {
              iVar9 = *(int *)(iVar9 + 4);
              piStack_10 = (int *)0x56872c;
              FUN_005a29a0();
            }
            piStack_10 = (int *)0x1;
            fStack_14 = 7.946366e-39;
            FUN_0053d050();
            piVar10 = DAT_00b9acc8;
            if (DAT_00a43088 == '\x01') {
              while (piVar10 != (int *)0x0) {
                iVar9 = *piVar10;
                piVar10 = (int *)piVar10[1];
                *(uint *)(iVar9 + 0x1c) = *(uint *)(iVar9 + 0x1c) | 0x20;
                if (*(int *)(iVar9 + 0x18) != 0) {
                  piStack_10 = (int *)(*(int *)(*(int *)(iVar9 + 0x18) + 4) + 0x10);
                  if (*(int *)(iVar9 + 0x14) == 0) {
                    fStack_14 = 7.947278e-39;
                    FUN_0054ef40();
                  }
                  else {
                    fStack_14 = 7.947264e-39;
                    FUN_0059ad70();
                  }
                }
                piStack_10 = (int *)0x5689ce;
                FUN_00532b00();
              }
            }
            else {
              DAT_00b7cd72 = 0;
              while (piVar10 != (int *)0x0) {
                piVar7 = (int *)*piVar10;
                piVar10 = (int *)piVar10[1];
                if (((uint)piVar7[7] >> 5 & 1) == 0) {
                  piStack_10 = (int *)0x568776;
                  (**(code **)(*piVar7 + 0x2c))();
                  if (piVar7[6] != 0) {
                    piStack_10 = (int *)(*(int *)(piVar7[6] + 4) + 0x10);
                    if (piVar7[5] == 0) {
                      fStack_14 = 7.946497e-39;
                      FUN_0054ef40();
                    }
                    else {
                      fStack_14 = 7.946483e-39;
                      FUN_0059ad70();
                    }
                  }
                  piStack_10 = (int *)0x5687a1;
                  FUN_00532b00();
                }
              }
              DAT_00b7cd72 = 1;
              iVar9 = 4;
              piVar10 = DAT_00b9acc8;
              do {
                while (piVar10 != (int *)0x0) {
                  piVar7 = (int *)*piVar10;
                  piVar10 = (int *)piVar10[1];
                  if (((uint)piVar7[7] >> 5 & 1) == 0) {
                    piStack_10 = (int *)0x5687d6;
                    (**(code **)(*piVar7 + 0x2c))();
                    if (piVar7[6] != 0) {
                      piStack_10 = (int *)(*(int *)(piVar7[6] + 4) + 0x10);
                      if (piVar7[5] == 0) {
                        fStack_14 = 7.946632e-39;
                        FUN_0054ef40();
                      }
                      else {
                        fStack_14 = 7.946618e-39;
                        FUN_0059ad70();
                      }
                    }
                    piStack_10 = (int *)0x568801;
                    FUN_00532b00();
                  }
                }
                iVar9 = iVar9 + -1;
                piVar10 = DAT_00b9acc8;
              } while (iVar9 != 0);
              while (piVar10 != (int *)0x0) {
                piVar7 = (int *)*piVar10;
                piVar10 = (int *)piVar10[1];
                if (((uint)piVar7[7] >> 5 & 1) == 0) {
                  piVar7[7] = piVar7[7] | 0x10;
                  piStack_10 = (int *)0x568831;
                  (**(code **)(*piVar7 + 0x2c))();
                  if (piVar7[6] != 0) {
                    piStack_10 = (int *)(*(int *)(piVar7[6] + 4) + 0x10);
                    if (piVar7[5] == 0) {
                      fStack_14 = 7.94676e-39;
                      FUN_0054ef40();
                    }
                    else {
                      fStack_14 = 7.946745e-39;
                      FUN_0059ad70();
                    }
                  }
                  piStack_10 = (int *)0x56885c;
                  FUN_00532b00();
                  if (((uint)piVar7[7] >> 5 & 1) == 0) {
                    piVar7[7] = piVar7[7] | 0x10;
                  }
                }
              }
              DAT_00b7cd6c = 0;
              piVar10 = DAT_00b9acc8;
              while (piVar10 != (int *)0x0) {
                piVar7 = (int *)*piVar10;
                piVar10 = (int *)piVar10[1];
                if (((uint)piVar7[7] >> 5 & 1) == 0) {
                  piStack_10 = (int *)0x56889b;
                  (**(code **)(*piVar7 + 0x30))();
                  if (piVar7[6] != 0) {
                    piStack_10 = (int *)(*(int *)(piVar7[6] + 4) + 0x10);
                    if (piVar7[5] == 0) {
                      fStack_14 = 7.946908e-39;
                      FUN_0054ef40();
                    }
                    else {
                      fStack_14 = 7.946894e-39;
                      FUN_0059ad70();
                    }
                  }
                  piStack_10 = (int *)0x5688c6;
                  FUN_00532b00();
                  if (((uint)piVar7[7] >> 5 & 1) == 0) {
                    piVar7[7] = piVar7[7] | 0x10;
                  }
                }
              }
              DAT_00b7cd6c = 1;
              piVar10 = DAT_00b9acc8;
              while (piVar10 != (int *)0x0) {
                piVar7 = (int *)*piVar10;
                piVar10 = (int *)piVar10[1];
                if (((uint)piVar7[7] >> 5 & 1) == 0) {
                  piStack_10 = (int *)0x56890f;
                  (**(code **)(*piVar7 + 0x30))();
                  if (piVar7[6] != 0) {
                    piStack_10 = (int *)(*(int *)(piVar7[6] + 4) + 0x10);
                    if (piVar7[5] == 0) {
                      fStack_14 = 7.94707e-39;
                      FUN_0054ef40();
                    }
                    else {
                      fStack_14 = 7.947056e-39;
                      FUN_0059ad70();
                    }
                  }
                  piStack_10 = (int *)0x56893a;
                  FUN_00532b00();
                  if ((((uint)piVar7[7] >> 5 & 1) == 0) &&
                     (piVar7[7] = piVar7[7] | 0x10, (*(byte *)((int)piVar7 + 0x36) & 0xf8) == 0)) {
                    piStack_10 = (int *)0x568963;
                    fVar11 = (float10)FUN_00822130();
                    piVar7[0x11] = (int)(float)(fVar11 * (float10)(float)piVar7[0x11]);
                    piVar7[0x12] = (int)(float)(fVar11 * (float10)(float)piVar7[0x12]);
                    piVar7[0x13] = (int)(float)(fVar11 * (float10)(float)piVar7[0x13]);
                    piStack_10 = (int *)0x568980;
                    FUN_00542dd0();
                    piStack_10 = (int *)0x568987;
                    FUN_00542e20();
                  }
                }
              }
            }
            piStack_10 = (int *)0x1;
            fStack_14 = 7.94731e-39;
            FUN_0053d070();
            piStack_10 = (int *)0x5689e3;
            FUN_0045a610();
            piStack_10 = (int *)(DAT_00b7cb5c * 0.02);
            fStack_14 = 7.947354e-39;
            FUN_006186d0();
            piStack_10 = (int *)0x568a02;
            FUN_005647f0();
            piVar10 = DAT_00b9acc8;
            while (piVar10 != (int *)0x0) {
              iVar9 = *piVar10;
              piVar10 = (int *)piVar10[1];
              if ((*(byte *)(iVar9 + 0x36) & 7) == 3) {
                FUN_006018f0();
                if (*(int *)(iVar9 + 0xfc) != 0) {
                  *(int *)(iVar9 + 0x128) = *(int *)(iVar9 + 0xfc);
                  FUN_005dfdf0();
                  if (*(int *)(iVar9 + 0x18) != 0) {
                    if (*(int *)(iVar9 + 0x14) == 0) {
                      piStack_10 = (int *)0x568a66;
                      FUN_0054ef40();
                    }
                    else {
                      piStack_10 = (int *)0x568a5c;
                      FUN_0059ad70();
                    }
                  }
                  FUN_00532b00();
                }
              }
            }
            FUN_0069ee60();
            piVar10 = &DAT_00b7cd98;
            do {
              if (*piVar10 != 0) {
                piStack_10 = (int *)0x568a8d;
                FUN_0056f8d0();
              }
              piVar10 = piVar10 + 100;
            } while ((int)piVar10 < 0xb7d0b8);
            FUN_006085e0();
            FUN_005fc800();
            piVar7 = DAT_00b74494;
            piVar10 = DAT_00b74490;
            if ((DAT_00b7cb4c & 7) != 1) {
              if ((DAT_00b7cb4c & 7) != 5) {
                return;
              }
              iVar9 = DAT_00b74494[2];
              if (iVar9 != 0) {
                iVar6 = iVar9 * 0xa18;
                do {
                  iVar1 = iVar9 + -1;
                  iVar9 = iVar9 + -1;
                  iVar6 = iVar6 + -0xa18;
                  if ((-1 < *(char *)(iVar1 + piVar7[1])) &&
                     (piVar10 = (int *)(*piVar7 + iVar6), piVar10 != (int *)0x0)) {
                    if (piVar10[5] == 0) {
                      piVar4 = piVar10 + 1;
                    }
                    else {
                      piVar4 = (int *)(piVar10[5] + 0x30);
                    }
                    if ((float)piVar4[2] < -100.0) {
                      if (((((char)piVar10[0x129] == '\x02') && ((piVar10[0x10] & 0x20000000U) == 0)
                           ) || (piVar4 = (int *)FUN_0056e0d0(0xffffffff,0,unaff_EDI,unaff_ESI),
                                piVar10 == piVar4)) ||
                         ((piVar10[0x118] != 0 && (cVar2 = FUN_005df8f0(), cVar2 != '\0')))) {
                        if (piVar10[5] == 0) {
                          piVar4 = piVar10 + 1;
                        }
                        else {
                          piVar4 = (int *)(piVar10[5] + 0x30);
                        }
                        FUN_0044f460(&uStack_2c,*piVar4,piVar4[1],piVar4[2],0,0x497423fe,0,0,0,0,0);
                        if ((short)uStack_2c == -1) {
                          iVar1 = piVar10[5];
                          piVar4 = (int *)(iVar1 + 0x30);
                          if (iVar1 == 0) {
                            piVar4 = piVar10 + 1;
                            piVar5 = piVar10 + 1;
                          }
                          else {
                            piVar5 = (int *)(iVar1 + 0x30);
                          }
                          iStack_20 = piVar4[1];
                          iStack_24 = *piVar5;
                          uStack_1c = 0;
                          (**(code **)(*piVar10 + 0x38))(iStack_24,iStack_20,0,1);
                        }
                        else {
                          iVar1 = *(int *)(&DAT_0096f854 + (uStack_2c & 0xffff) * 4) +
                                  (uStack_2c >> 0x10) * 0x1c;
                          iStack_28 = (int)*(short *)(iVar1 + 8);
                          fStack_14 = (float)(int)*(short *)(iVar1 + 10) * 0.125;
                          fStack_18 = (float)iStack_28 * 0.125;
                          piStack_10 = (int *)((float)(int)*(short *)(iVar1 + 0xc) * 0.125 + 3.0);
                          (**(code **)(*piVar10 + 0x38))(fStack_18,fStack_14,piStack_10,1);
                        }
                        piVar10[0x11] = 0;
                        piVar10[0x12] = 0;
                        piVar10[0x13] = 0;
                      }
                      else if (((char)piVar10[0x129] == '\x01') || ((char)piVar10[0x129] == '\x03'))
                      {
                        (**(code **)(*piVar10 + 0xc))();
                        bVar3 = *(byte *)((int)piVar10 + 0x36) & 7;
                        if ((1 < bVar3) && (bVar3 < 5)) {
                          FUN_00542860();
                        }
                        (**(code **)*piVar10)(1);
                      }
                    }
                  }
                } while (iVar9 != 0);
              }
              return;
            }
            iVar9 = DAT_00b74490[2];
            if (iVar9 != 0) {
              iVar6 = iVar9 * 0x7c4;
              do {
                iVar1 = iVar9 + -1;
                iVar9 = iVar9 + -1;
                iVar6 = iVar6 + -0x7c4;
                if ((-1 < *(char *)(iVar1 + piVar10[1])) &&
                   (piVar7 = (int *)(*piVar10 + iVar6), piVar7 != (int *)0x0)) {
                  if (piVar7[5] == 0) {
                    piVar4 = piVar7 + 1;
                  }
                  else {
                    piVar4 = (int *)(piVar7[5] + 0x30);
                  }
                  if ((float)piVar4[2] < -100.0) {
                    if (((char)piVar7[0x121] == '\x01') &&
                       (cVar2 = FUN_005df8f0(unaff_EDI,unaff_ESI), cVar2 == '\0')) {
                      FUN_00610f20(piVar7);
                    }
                    else {
                      if (piVar7[5] == 0) {
                        piVar4 = piVar7 + 1;
                      }
                      else {
                        piVar4 = (int *)(piVar7[5] + 0x30);
                      }
                      FUN_0044f460(&uStack_2c,*piVar4,piVar4[1],piVar4[2],1,0x497423fe,0,0,0,0,0);
                      if ((short)uStack_2c == -1) {
                        *(undefined4 *)(piVar7[5] + 0x38) = 0xc2be0000;
                        iStack_24 = 0;
                        iStack_20 = 0;
                        piVar7[0x11] = 0;
                        uStack_1c = 0;
                        piVar7[0x12] = 0;
                        piVar7[0x13] = 0;
                      }
                      else {
                        iVar1 = *(int *)(&DAT_0096f854 + (uStack_2c & 0xffff) * 4) +
                                (uStack_2c >> 0x10) * 0x1c;
                        iStack_28 = (int)*(short *)(iVar1 + 8);
                        fStack_14 = (float)(int)*(short *)(iVar1 + 10) * 0.125;
                        fStack_18 = (float)iStack_28 * 0.125;
                        piStack_10 = (int *)((float)(int)*(short *)(iVar1 + 0xc) * 0.125 +
                                            _FUN_00858ca0);
                        (**(code **)(*piVar7 + 0x38))(fStack_18,fStack_14,piStack_10,0);
                        piVar7[0x11] = 0;
                        piVar7[0x12] = 0;
                        piVar7[0x13] = 0;
                      }
                    }
                  }
                }
              } while (iVar9 != 0);
            }
            return;
          }
          piVar7 = (int *)*piVar10;
          piVar10 = (int *)piVar10[1];
        } while (((uint)piVar7[7] >> 6 & 1) == 0);
        if ((piVar7[7] & 0x800U) == 0) goto LAB_005686ed;
        if ((*(byte *)((int)piVar7 + 0x36) & 7) == 3) break;
        piStack_10 = (int *)0x5686a0;
        (**(code **)(*piVar7 + 0xc))();
        bVar3 = *(byte *)((int)piVar7 + 0x36) & 7;
        if ((1 < bVar3) && (bVar3 < 5)) {
          piStack_10 = (int *)0x5686b4;
          FUN_00542860();
        }
        piStack_10 = (int *)0x1;
        fStack_14 = 7.946186e-39;
        (**(code **)*piVar7)();
      }
      piStack_10 = (int *)0xffffffff;
      fStack_14 = 7.946199e-39;
      piVar4 = (int *)FUN_0056e210();
      if (piVar4 == piVar7) break;
      fStack_14 = 7.946248e-39;
      piStack_10 = piVar7;
      FUN_00610f20();
    }
    piStack_10 = (int *)0x5686d3;
    (**(code **)(*piVar7 + 0xc))();
    bVar3 = *(byte *)((int)piVar7 + 0x36) & 7;
  } while ((bVar3 < 2) || (4 < bVar3));
  goto LAB_00568702;
LAB_0056863b:
  piStack_10 = (int *)0x568642;
  (**(code **)(*piVar10 + 0x28))();
  if (((piVar10[7] & 4U) != 0) || ((piVar10[7] & 0x40000U) != 0)) {
LAB_00568650:
    piStack_10 = (int *)0x568657;
    FUN_00542860();
  }
  goto joined_r0x005685cc;
LAB_005686ed:
  piStack_10 = (int *)0x5686f4;
  (**(code **)(*piVar7 + 0x28))();
  if (((piVar7[7] & 4U) != 0) || ((piVar7[7] & 0x40000U) != 0)) {
LAB_00568702:
    piStack_10 = (int *)0x568709;
    FUN_00542860();
  }
  goto joined_r0x0056866e;
}

