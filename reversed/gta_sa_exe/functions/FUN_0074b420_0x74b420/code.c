/*
 * Decompiled function
 * Entry address: 0x74b420
 * Signature: undefined FUN_0074b420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * CALLEE: FUN_007ec9d0 @ 0x7ec9d0 | (global)
 * CALLEE: FUN_0074a290 @ 0x74a290 | (global)
 * CALLEE: FUN_00808740 @ 0x808740 | (global)
 * CALLEE: FUN_00749dc0 @ 0x749dc0 | (global)
 * CALLEE: FUN_00749c00 @ 0x749c00 | (global)
 * CALLEE: FUN_00749bb0 @ 0x749bb0 | (global)
 * CALLEE: FUN_007f08a0 @ 0x7f08a0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00807970 @ 0x807970 | (global)
 * CALLEE: FUN_00807720 @ 0x807720 | (global)
 * CALLEE: FUN_0074d190 @ 0x74d190 | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_0074ccc0 @ 0x74ccc0 | (global)
 * CALLEE: FUN_0074ae50 @ 0x74ae50 | (global)
 * CALLEE: FUN_0074b060 @ 0x74b060 | (global)
 * CALLEE: FUN_007ed540 @ 0x7ed540 | (global)
 * CALLEE: FUN_00751f00 @ 0x751f00 | (global)
 * CALLEE: FUN_00804ef0 @ 0x804ef0 | (global)
 * CALLEE: FUN_00808de0 @ 0x808de0 | (global)
 * CALLEE: FUN_00808980 @ 0x808980 | (global)
 * CALLEE: FUN_0074a310 @ 0x74a310 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_0074b420(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uStack_44;
  uint uStack_40;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar10 = param_1;
  iVar7 = FUN_007ed2d0(param_1,1,auStack_38,&uStack_40);
  if (iVar7 == 0) {
    puStack_24 = (undefined4 *)0x2;
    uStack_20 = FUN_008088d0(0x8000001a);
    FUN_00808820(&puStack_24);
    return 0;
  }
  if ((uStack_40 < 0x34000) || (0x36003 < uStack_40)) {
    uStack_14 = 2;
    uStack_10 = FUN_008088d0(0x80000004);
    FUN_00808820(&uStack_14);
  }
  else {
    iVar7 = FUN_007ec9d0(iVar10,&iStack_c,0xc);
    if (iVar7 != 0xc) {
      uStack_34 = 2;
      uStack_30 = FUN_008088d0(0x8000001a);
      FUN_00808820(&uStack_34);
      return 0;
    }
    iVar7 = FUN_0074a290();
    iVar11 = 0;
    if (iVar7 != 0) {
      iVar8 = FUN_007ed2d0(iVar10,0xe,0,auStack_3c);
      if (iVar8 == 0) {
        FUN_00808740(&DAT_008d6264,iVar7);
        puVar3 = *(undefined4 **)(iVar7 + 8);
        do {
          if (puVar3 == (undefined4 *)(iVar7 + 8)) break;
          puVar6 = (undefined4 *)*puVar3;
          puVar1 = puVar3 + -0x10;
          FUN_00749dc0(puVar1);
          puVar3 = puVar6;
        } while (puVar1 != (undefined4 *)0x0);
      }
      else {
        iVar8 = FUN_00807970(iVar10,&puStack_24);
        if (iVar8 == 0) {
          FUN_00808740(&DAT_008d6264,iVar7);
          puVar3 = *(undefined4 **)(iVar7 + 8);
          do {
            if (puVar3 == (undefined4 *)(iVar7 + 8)) break;
            puVar6 = (undefined4 *)*puVar3;
            puVar1 = puVar3 + -0x10;
            FUN_00749dc0(puVar1);
            puVar3 = puVar6;
          } while (puVar1 != (undefined4 *)0x0);
          FUN_00749c00(iVar7,FUN_0074a1c0,0);
          FUN_00749bb0(iVar7,&LAB_0074a200,0);
          if (*(int *)(iVar7 + 4) != 0) {
            FUN_007f08a0(*(int *)(iVar7 + 4));
          }
          (**(code **)(DAT_00c97b24 + 0x148))
                    (*(undefined4 *)(DAT_00c924ac + 4 + DAT_00c97b24),iVar7);
          uStack_34 = 2;
          uStack_30 = FUN_008088d0(0x8000001a);
          FUN_00808820(&uStack_34);
          return 0;
        }
        *(undefined4 *)(iVar7 + 4) = *puStack_24;
        iVar8 = FUN_007ed2d0(iVar10,0x1a,0,auStack_3c);
        if (iVar8 != 0) {
          iVar8 = FUN_007ed2d0(iVar10,1,&uStack_34,&uStack_44);
          if (iVar8 != 0) {
            if ((uStack_44 < 0x34000) || (0x36003 < uStack_44)) {
              uStack_14 = 2;
              uStack_10 = FUN_008088d0(0x80000004);
              FUN_00808820(&uStack_14);
            }
            else {
              iVar8 = FUN_007ec9d0(iVar10,&param_1,4);
              if (iVar8 == 4) {
                iStack_28 = 0;
                if (param_1 < 1) {
                  iStack_2c = 0;
                }
                else {
                  iStack_2c = (**(code **)(DAT_00c97b24 + 0x134))(param_1 * 4,0x3000f);
                  if (iStack_2c == 0) {
                    uStack_1c = 2;
                    uStack_18 = FUN_008088d0(0x80000013,param_1 * 4);
                    FUN_00808820(&uStack_1c);
                    goto LAB_0074b7de;
                  }
                }
                if (0 < param_1) {
                  do {
                    iVar8 = FUN_007ed2d0(iVar10,0xf,0,&uStack_44);
                    if (iVar8 == 0) {
                      iVar10 = 0;
                      if (0 < iStack_28) {
                        do {
                          FUN_0074ccc0(*(undefined4 *)(iStack_2c + iVar10 * 4));
                          iVar10 = iVar10 + 1;
                        } while (iVar10 < iStack_28);
                      }
                      if (iStack_2c != 0) {
                        (**(code **)(DAT_00c97b24 + 0x138))(iStack_2c);
                        iStack_2c = 0;
                      }
                      goto LAB_0074b7de;
                    }
                    if ((uStack_44 < 0x34000) || (0x36003 < uStack_44)) {
                      FUN_0074ae50(&iStack_2c);
                      goto LAB_0074b7de;
                    }
                    uVar9 = FUN_0074d190(iVar10);
                    *(undefined4 *)(iStack_2c + iVar11 * 4) = uVar9;
                    if (*(int *)(iStack_2c + iVar11 * 4) == 0) {
                      FUN_0074ae50(&iStack_2c);
                      goto LAB_0074b7de;
                    }
                    iStack_28 = iStack_28 + 1;
                    iVar11 = iVar11 + 1;
                  } while (iVar11 < param_1);
                }
                if (&stack0x00000000 != (undefined1 *)0x2c) {
                  iVar11 = 0;
                  if (0 < iStack_c) {
                    do {
                      iVar8 = FUN_007ed2d0(iVar10,0x14,0,&uStack_40);
                      if ((iVar8 == 0) ||
                         (iVar8 = FUN_0074b060(iVar10,&puStack_24,&iStack_2c), iVar8 == 0)) {
                        iVar10 = 0;
                        if (0 < iStack_28) {
                          do {
                            FUN_0074ccc0(*(undefined4 *)(iStack_2c + iVar10 * 4));
                            iVar10 = iVar10 + 1;
                          } while (iVar10 < iStack_28);
                        }
                        goto LAB_0074bbd5;
                      }
                      uVar9 = *(undefined4 *)(iVar7 + 8);
                      piVar2 = (int *)(iVar7 + 8);
                      puVar3 = (undefined4 *)(iVar8 + 0x40);
                      *(int **)(iVar8 + 0x44) = piVar2;
                      iVar11 = iVar11 + 1;
                      *puVar3 = uVar9;
                      *(undefined4 **)(*piVar2 + 4) = puVar3;
                      *piVar2 = (int)puVar3;
                      *(int *)(iVar8 + 0x3c) = iVar7;
                    } while (iVar11 < iStack_c);
                  }
                  iVar11 = 0;
                  if (0 < iStack_8) {
                    do {
                      iVar8 = FUN_007ed2d0(iVar10,1,0,0);
                      if ((((iVar8 == 0) || (iVar8 = FUN_007ed540(iVar10,&param_1,4), iVar8 == 0))
                          || (iVar8 = FUN_007ed2d0(iVar10,0x12,0,0), iVar8 == 0)) ||
                         (iVar8 = FUN_00751f00(iVar10), iVar8 == 0)) {
                        iVar10 = 0;
                        if (0 < iStack_28) {
                          do {
                            FUN_0074ccc0(*(undefined4 *)(iStack_2c + iVar10 * 4));
                            iVar10 = iVar10 + 1;
                          } while (iVar10 < iStack_28);
                        }
                        goto LAB_0074bbd5;
                      }
                      FUN_00804ef0(iVar8,puStack_24[param_1]);
                      piVar2 = (int *)(iVar7 + 0x10);
                      iVar11 = iVar11 + 1;
                      piVar5 = (int *)(iVar8 + DAT_00c924dc);
                      iVar8 = *piVar2;
                      piVar4 = piVar5 + 1;
                      piVar5[2] = (int)piVar2;
                      *piVar4 = iVar8;
                      *(int **)(*piVar2 + 4) = piVar4;
                      *piVar2 = (int)piVar4;
                      *piVar5 = iVar7;
                    } while (iVar11 < iStack_8);
                  }
                  iVar11 = 0;
                  if (0 < iStack_4) {
                    do {
                      iVar8 = FUN_007ed2d0(iVar10,1,0,0);
                      if (((iVar8 == 0) || (iVar8 = FUN_007ed540(iVar10,&param_1,4), iVar8 == 0)) ||
                         ((iVar8 = FUN_007ed2d0(iVar10,5,0,0), iVar8 == 0 ||
                          (iVar8 = FUN_00808de0(iVar10), iVar8 == 0)))) {
                        iVar10 = 0;
                        if (0 < iStack_28) {
                          do {
                            FUN_0074ccc0(*(undefined4 *)(iStack_2c + iVar10 * 4));
                            iVar10 = iVar10 + 1;
                          } while (iVar10 < iStack_28);
                        }
LAB_0074bbd5:
                        if (iStack_2c != 0) {
                          (**(code **)(DAT_00c97b24 + 0x138))(iStack_2c);
                          iStack_2c = 0;
                        }
                        FUN_00807720(&puStack_24);
                        FUN_00808740(&DAT_008d6264,iVar7);
                        FUN_00749b70(iVar7,FUN_0074bcc0,0);
                        FUN_00749c00(iVar7,FUN_0074a1c0,0);
                        FUN_00749bb0(iVar7,&LAB_0074a200,0);
                        if (*(int *)(iVar7 + 4) != 0) {
                          FUN_007f08a0(*(int *)(iVar7 + 4));
                        }
                        (**(code **)(DAT_00c97b24 + 0x148))
                                  (*(undefined4 *)(DAT_00c924ac + 4 + DAT_00c97b24),iVar7);
                        uStack_14 = 2;
                        uStack_10 = FUN_008088d0(0x8000001a);
                        FUN_00808820(&uStack_14);
                        return 0;
                      }
                      FUN_00804ef0(iVar8,puStack_24[param_1]);
                      piVar2 = (int *)(iVar7 + 0x18);
                      iVar11 = iVar11 + 1;
                      piVar5 = (int *)(iVar8 + DAT_00c924d8);
                      iVar8 = *piVar2;
                      piVar4 = piVar5 + 1;
                      piVar5[2] = (int)piVar2;
                      *piVar4 = iVar8;
                      *(int **)(*piVar2 + 4) = piVar4;
                      *piVar2 = (int)piVar4;
                      *piVar5 = iVar7;
                    } while (iVar11 < iStack_4);
                  }
                  iVar11 = 0;
                  if (0 < iStack_28) {
                    do {
                      FUN_0074ccc0(*(undefined4 *)(iStack_2c + iVar11 * 4));
                      iVar11 = iVar11 + 1;
                    } while (iVar11 < iStack_28);
                  }
                  if (iStack_2c != 0) {
                    (**(code **)(DAT_00c97b24 + 0x138))(iStack_2c);
                    iStack_2c = 0;
                  }
                  FUN_00807720(&puStack_24);
                  iVar10 = FUN_00808980(&DAT_008d6264,iVar10,iVar7);
                  if (iVar10 == 0) {
                    FUN_0074a310(iVar7);
                    uStack_14 = 2;
                    uStack_10 = FUN_008088d0(0x8000001a);
                    FUN_00808820(&uStack_14);
                    return 0;
                  }
                  return iVar7;
                }
              }
            }
          }
LAB_0074b7de:
          FUN_00807720(&puStack_24);
          FUN_00808740(&DAT_008d6264,iVar7);
          FUN_00749b70(iVar7,FUN_0074bcc0,0);
          FUN_00749c00(iVar7,FUN_0074a1c0,0);
          FUN_00749bb0(iVar7,&LAB_0074a200,0);
          if (*(int *)(iVar7 + 4) != 0) {
            FUN_007f08a0(*(int *)(iVar7 + 4));
          }
          (**(code **)(DAT_00c97b24 + 0x148))
                    (*(undefined4 *)(DAT_00c924ac + 4 + DAT_00c97b24),iVar7);
          uStack_14 = 2;
          uStack_10 = FUN_008088d0(0x8000001a);
          FUN_00808820(&uStack_14);
          return 0;
        }
        FUN_00807720(&puStack_24);
        FUN_00808740(&DAT_008d6264,iVar7);
        puVar3 = *(undefined4 **)(iVar7 + 8);
        do {
          if (puVar3 == (undefined4 *)(iVar7 + 8)) break;
          puVar6 = (undefined4 *)*puVar3;
          puVar1 = puVar3 + -0x10;
          FUN_00749dc0(puVar1);
          puVar3 = puVar6;
        } while (puVar1 != (undefined4 *)0x0);
      }
      FUN_00749c00(iVar7,FUN_0074a1c0,0);
      FUN_00749bb0(iVar7,&LAB_0074a200,0);
      if (*(int *)(iVar7 + 4) != 0) {
        FUN_007f08a0(*(int *)(iVar7 + 4));
      }
      (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c924ac + 4 + DAT_00c97b24),iVar7);
      uStack_34 = 2;
      uStack_30 = FUN_008088d0(0x8000001a);
      FUN_00808820(&uStack_34);
      return 0;
    }
  }
  return 0;
}

