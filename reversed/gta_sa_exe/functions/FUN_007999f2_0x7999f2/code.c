/*
 * Decompiled function
 * Entry address: 0x7999f2
 * Signature: undefined FUN_007999f2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007925e5 @ 0x7925e5 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00781fab @ 0x781fab | (global)
 * CALLEE: FUN_0078249a @ 0x78249a | (global)
 * CALLEE: FUN_00782b9f @ 0x782b9f | (global)
 * CALLEE: FUN_00781f55 @ 0x781f55 | (global)
 * CALLEE: FUN_00794678 @ 0x794678 | (global)
 * CALLEE: FUN_00782733 @ 0x782733 | (global)
 * CALLEE: FUN_00798e60 @ 0x798e60 | (global)
 * CALLEE: FUN_007921dc @ 0x7921dc | (global)
 * CALLEE: FUN_0079280e @ 0x79280e | (global)
 * CALLEE: FUN_0079270f @ 0x79270f | (global)
 * CALLEE: FUN_0079279c @ 0x79279c | (global)
 * CALLEE: FUN_007925f1 @ 0x7925f1 | (global)
 * CALLEE: FUN_00796f1a @ 0x796f1a | (global)
 * CALLEE: FUN_007941e0 @ 0x7941e0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00794389 @ 0x794389 | (global)
 * CALLEE: FUN_007930de @ 0x7930de | (global)
 * CALLEE: FUN_00793eb2 @ 0x793eb2 | (global)
 * CALLEE: FUN_00798d2f @ 0x798d2f | (global)
 * CALLEE: FUN_00796dfa @ 0x796dfa | (global)
 * CALLEE: FUN_007994a6 @ 0x7994a6 | (global)
 * CALLEE: FUN_007923e2 @ 0x7923e2 | (global)
 * CALLEE: FUN_00793237 @ 0x793237 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: char * | char
 * TYPE: undefined8 | undefined8
 * TYPE: char *[4] | char *[4
 */

undefined4 * FUN_007999f2(int param_1,uint *param_2,int param_3,int param_4)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  int extraout_ECX;
  char *pcVar12;
  undefined8 uVar13;
  char *pcVar14;
  char *apcStack_50 [4];
  char *pcStack_40;
  char *pcStack_3c;
  char *apcStack_38 [4];
  char *pcStack_28;
  char *pcStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  undefined4 *puStack_18;
  int iStack_14;
  uint uStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  
  apcStack_38[0] = "global variables";
  apcStack_38[1] = "structure members";
  apcStack_38[2] = "function parameters";
  apcStack_38[3] = "local variables";
  pcStack_28 = "loop control variables";
  pcStack_24 = "annotation members";
  apcStack_50[0] = "initial value";
  apcStack_50[1] = "initializer";
  apcStack_50[2] = "default value";
  apcStack_50[3] = "initial value";
  pcStack_40 = "initial value";
  pcStack_3c = "value";
  iStack_20 = FUN_007925e5();
  if (iStack_20 == 0) {
    return (undefined4 *)0x0;
  }
  if (*(int *)(extraout_ECX + 0xc) == 0) {
    return (undefined4 *)0x0;
  }
  if (param_1 == 0) {
    return (undefined4 *)0x0;
  }
  puStack_1c = *(undefined4 **)(iStack_20 + 0x18);
  pvVar4 = operator_new(0x14);
  if (pvVar4 == (void *)0x0) {
    puStack_c = (undefined4 *)0x0;
  }
  else {
    puStack_c = (undefined4 *)FUN_00781fab(0,0,"Stmts");
  }
  if (puStack_c == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  pvVar4 = operator_new(0x30);
  if (pvVar4 == (void *)0x0) {
    iStack_8 = 0;
  }
  else {
    iStack_8 = FUN_0078249a(1,0,0,0);
  }
  if (iStack_8 == 0) goto LAB_0079a3ae;
  puStack_c[2] = iStack_8;
  pvVar4 = operator_new(0x3c);
  if (pvVar4 == (void *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_00782b9f();
  }
  iVar7 = iStack_8;
  if (iVar5 == 0) goto LAB_0079a3ae;
  *(int *)(iStack_8 + 0x18) = iVar5;
  if (param_3 != 0) {
    iVar6 = FUN_00781f55(param_3);
    *(int *)(iVar7 + 0x1c) = iVar6;
    if (iVar6 == 0) goto LAB_0079a3ae;
  }
  if (param_2 != (uint *)0x0) {
    iVar7 = FUN_00781f55(param_2);
    *(int *)(iVar5 + 0x30) = iVar7;
    if (iVar7 == 0) goto LAB_0079a3ae;
    do {
      iVar7 = *(int *)((int)param_2 + 8);
      if ((iVar7 != 0) && (*(int *)(iVar7 + 4) == 2)) {
        iVar7 = FUN_00781f55(iVar7);
        *(int *)(iVar5 + 0x2c) = iVar7;
        if (iVar7 == 0) goto LAB_0079a3ae;
      }
      param_2 = *(uint **)((int)param_2 + 0xc);
    } while (param_2 != (uint *)0x0);
  }
  if ((param_4 != 0) && (*(int *)(param_4 + 4) != 0xc)) {
    uVar8 = FUN_00794678();
    *(undefined4 *)(iVar5 + 0x24) = uVar8;
  }
  uStack_10 = 1;
  param_2 = (uint *)0x0;
  puStack_18 = (undefined4 *)0x0;
  if (puStack_1c != (undefined4 *)0x0) {
    iVar7 = FUN_00781f55(puStack_1c);
    *(int *)(iVar5 + 0x20) = iVar7;
    if (iVar7 == 0) goto LAB_0079a3ae;
  }
  for (; *(int *)(param_1 + 4) != 2; param_1 = *(int *)(param_1 + 8)) {
    pvVar4 = operator_new(0x18);
    if (pvVar4 == (void *)0x0) {
      iVar7 = 0;
    }
    else {
      iVar7 = FUN_00782733();
    }
    if (iVar7 == 0) goto LAB_0079a3ae;
    if (param_2 != (uint *)0x0) {
      puStack_18 = (undefined4 *)0xc01;
    }
    *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar5 + 0x20);
    puVar1 = (uint *)(iVar7 + 0x14);
    puVar3 = puVar1;
    if (*(int *)(param_1 + 0xc) == 0) {
LAB_00799bf2:
      param_2 = puVar3;
      *puVar1 = 1;
    }
    else {
      iVar6 = FUN_00798e60();
      if (iVar6 < 0) {
        puStack_18 = (undefined4 *)0xbf2;
        puVar3 = param_2;
        goto LAB_00799bf2;
      }
    }
    uStack_10 = *puVar1 * uStack_10;
    *(int *)(iVar5 + 0x20) = iVar7;
  }
  iVar7 = FUN_00781f55(param_1);
  *(int *)(iStack_8 + 0x14) = iVar7;
  if (iVar7 == 0) goto LAB_0079a3ae;
  iVar7 = *(int *)(*(int *)(iStack_14 + 0xc) + 0x10);
  iVar6 = param_1 + 0x10;
  if (puStack_18 == (undefined4 *)0xbf2) {
    uVar8 = *(undefined4 *)(param_1 + 0x18);
    uVar13 = 0x87f2a400000bf2;
  }
  else {
    if (puStack_18 != (undefined4 *)0xc01) {
      uVar10 = uStack_10;
      if (param_2 != (uint *)0x0) {
        if ((((iVar7 == 0) || (iVar7 == 3)) || (iVar7 == 4)) || (iVar7 == 5)) {
          iVar9 = FUN_0079280e(puStack_1c);
          puStack_1c = (undefined4 *)(iVar9 * uStack_10);
          if ((undefined4 *)(iVar9 * uStack_10) == (undefined4 *)0x0) {
            *param_2 = 0;
            uVar10 = 0;
            goto LAB_00799d0b;
          }
          iVar9 = *(int *)(iVar5 + 0x24);
          if ((iVar9 == 0) || (*(int *)(iVar9 + 4) != 0xc)) {
            pcVar12 = apcStack_50[iVar7];
            uVar13 = CONCAT44(*(undefined4 *)(param_1 + 0x18),"\'%s\': implicit array missing %s");
            uVar8 = 0xc02;
          }
          else {
            uVar10 = FUN_0079280e(*(undefined4 *)(iVar9 + 0x10));
            if (uVar10 % (uint)puStack_1c == 0) {
              *param_2 = uVar10 / (uint)puStack_1c;
              uVar10 = (uVar10 / (uint)puStack_1c) * uStack_10;
              goto LAB_00799d0b;
            }
            pcVar12 = apcStack_50[iVar7];
            uVar13 = CONCAT44(*(undefined4 *)(param_1 + 0x18),
                              "\'%s\': implicit array type does not match %s");
            uVar8 = 0xc03;
          }
        }
        else {
          pcVar12 = apcStack_38[iVar7];
          uVar13 = CONCAT44(*(undefined4 *)(param_1 + 0x18),
                            "\'%s\': array dimensions of %s must be explicit");
          uVar8 = 0xc00;
        }
        FUN_007921dc(iStack_14,iVar6,uVar8,uVar13,pcVar12);
        goto LAB_0079a3ae;
      }
LAB_00799d0b:
      if ((uVar10 == 0) || (0x10000 < uVar10)) {
        uVar8 = *(undefined4 *)(param_1 + 0x18);
        uVar13 = 0x87f31000000bf3;
        goto LAB_0079a3a4;
      }
      iVar9 = FUN_0079280e(*(undefined4 *)(iVar5 + 0x20));
      *(int *)(iVar5 + 0x14) = iVar9;
      *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(*(int *)(iStack_14 + 0xc) + 0x10);
      if (*(int *)(*(int *)(iStack_14 + 0xc) + 0x10) == 1) {
        *(undefined4 *)(iVar5 + 0x10) = 0xffffffff;
      }
      else {
        *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iStack_14 + 0x58);
        *(int *)(iStack_14 + 0x58) = *(int *)(iStack_14 + 0x58) + iVar9;
      }
      param_2 = *(uint **)(iStack_20 + 0x10);
      if (*(int *)(iStack_20 + 0x14) != 0) {
        FUN_007921dc(iStack_14,iVar6,0xbdf,"\'%s\': %s cannot be target specific",
                     *(undefined4 *)(param_1 + 0x18),apcStack_38[iVar7]);
      }
      if (((uint)param_2 & 0x100) != 0) {
        FUN_007921dc(iStack_14,iVar6,0xbef,"\'%s\': %s cannot be declared \'inline\'",
                     *(undefined4 *)(param_1 + 0x18),apcStack_38[iVar7]);
      }
      if (iVar7 == 1) {
        iVar9 = FUN_0079270f(*(undefined4 *)(iVar5 + 0x20));
        if (iVar9 != 0) {
          FUN_007921dc(iStack_14,iVar6,0xbdb,"\'%s\': %s cannot be declared \'const\'",
                       *(undefined4 *)(param_1 + 0x18),"structure members");
          goto LAB_00799dd2;
        }
LAB_00799eb4:
        if (((((uint)param_2 & 2) != 0) && (iVar7 != 3)) && (iVar7 != 4)) {
          FUN_007921dc(iStack_14,iVar6,0xbbf,"\'%s\': %s cannot be declared \'static\'",
                       *(undefined4 *)(param_1 + 0x18),apcStack_38[iVar7]);
          param_2 = (uint *)((uint)param_2 & 0xfffffffd);
        }
        if (((uint)param_2 & 0x40) != 0) {
          if (iVar7 != 2) {
            FUN_007921dc(iStack_14,iVar6,0xbe7,"\'%s\': %s cannot be declared \'uniform\'",
                         *(undefined4 *)(param_1 + 0x18),apcStack_38[iVar7]);
            param_2 = (uint *)((uint)param_2 & 0xffffffbf);
          }
          if ((((uint)param_2 & 0x40) != 0) && (((uint)param_2 & 0x20) != 0)) {
            FUN_007921dc(iStack_14,iVar6,0xbf6,"\'%s\': %s cannot be declared \'uniform out\'",
                         *(undefined4 *)(param_1 + 0x18),apcStack_38[iVar7]);
            param_2 = (uint *)((uint)param_2 & 0xffffffbf);
          }
        }
        if (((uint)param_2 & 1) != 0) {
          FUN_007921dc(iStack_14,iVar6,0xbbe,"\'%s\': %s cannot be declared \'extern\'",
                       *(undefined4 *)(param_1 + 0x18),apcStack_38[iVar7]);
          param_2 = (uint *)((uint)param_2 & 0xfffffffe);
        }
        if ((((((uint)param_2 & 4) != 0) && (iVar7 != 3)) && (iVar7 != 4)) && (iVar7 != 2)) {
          FUN_007921dc(iStack_14,iVar6,0xbc0,"\'%s\': %s cannot be declared \'volatile\'",
                       *(undefined4 *)(param_1 + 0x18),apcStack_38[iVar7]);
          param_2 = (uint *)((uint)param_2 & 0xfffffffb);
        }
        if (((uint)param_2 & 8) != 0) {
          FUN_007921dc(iStack_14,iVar6,0xbee,"\'%s\': %s cannot be declared \'shared\'",
                       *(undefined4 *)(param_1 + 0x18),apcStack_38[iVar7]);
          param_2 = (uint *)((uint)param_2 & 0xfffffff7);
        }
        if (iVar7 == 5) {
          FUN_007925f1();
          param_2 = (uint *)((uint)param_2 | 0x40);
        }
      }
      else {
LAB_00799dd2:
        if (iVar7 == 2) {
          if ((((uint)param_2 & 0x10) != 0) ||
             (iVar9 = FUN_0079270f(*(undefined4 *)(iVar5 + 0x20)), iVar9 == 0)) goto LAB_00799eb4;
          FUN_007921dc(iStack_14,iVar6,0xbe6,
                       "\'%s\': output paramaters cannot be declared \'const\'",
                       *(undefined4 *)(param_1 + 0x18));
        }
        if (((iVar7 == 3) || (iVar7 == 4)) &&
           (iVar9 = FUN_0079279c(*(undefined4 *)(iVar5 + 0x20)), iVar9 == 0)) {
          FUN_007921dc(iStack_14,iVar6,0xbde,"\'%s\': %s must be numeric",
                       *(undefined4 *)(param_1 + 0x18),apcStack_38[iVar7]);
        }
        if (iVar7 != 0) goto LAB_00799eb4;
        if (((uint)param_2 & 2) == 0) {
LAB_00799eab:
          param_2 = (uint *)((uint)param_2 | 0x41);
        }
        else {
          if (((uint)param_2 & 1) != 0) {
            FUN_007921dc(iStack_14,iVar6,0xbbf,"\'%s\': extern %s cannot be declared \'static\'",
                         *(undefined4 *)(param_1 + 0x18),"global variables");
            param_2 = (uint *)((uint)param_2 & 0xfffffffd);
          }
          if (((uint)param_2 & 2) == 0) goto LAB_00799eab;
          if (((uint)param_2 & 0x40) != 0) {
            FUN_007921dc(iStack_14,iVar6,0xbbf,"\'%s\': uniform %s cannot be declared \'static\'",
                         *(undefined4 *)(param_1 + 0x18),"global variables");
            param_2 = (uint *)((uint)param_2 & 0xfffffffd);
          }
          if (((uint)param_2 & 2) == 0) goto LAB_00799eab;
        }
      }
      puStack_18 = (undefined4 *)0x0;
      *(uint **)(iVar5 + 0x1c) = param_2;
      if (param_4 == 0) {
        if (((iVar7 == 3) || (iVar7 == 4)) && (((uint)param_2 & 2) != 0)) {
          uVar8 = FUN_00794389(5,0,0,iVar6);
          goto LAB_0079a092;
        }
      }
      else if (*(int *)(param_4 + 4) == 0xc) {
        uVar8 = FUN_00796f1a(*(undefined4 *)(iVar5 + 0x20),param_4,0,0);
LAB_0079a092:
        *(undefined4 *)(iVar5 + 0x24) = uVar8;
      }
      else {
        puStack_1c = *(undefined4 **)(iVar5 + 0x24);
        if (puStack_1c == (undefined4 *)0x0) {
          param_4 = 0;
        }
        else {
          param_4 = puStack_1c[4];
        }
        iVar9 = FUN_0079280e(param_4);
        if (*(int *)(iVar5 + 0x14) == iVar9) {
          uVar8 = FUN_00796f1a(*(undefined4 *)(iVar5 + 0x20),puStack_1c,0,1);
          *(undefined4 *)(iVar5 + 0x24) = uVar8;
        }
        else {
          FUN_007941e0(iVar6,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(iVar5 + 0x20),param_4,1
                      );
          *(undefined4 *)(iVar5 + 0x24) = 0;
        }
        if (puStack_1c != (undefined4 *)0x0) {
          (**(code **)*puStack_1c)(1);
        }
      }
      if (*(int *)(iVar5 + 0x24) == 0) {
        if (iVar7 == 0) {
          iVar9 = FUN_0079270f(*(undefined4 *)(iVar5 + 0x20));
          if (iVar9 != 0) {
            if (((uint)param_2 & 2) == 0) goto LAB_0079a26b;
            goto LAB_0079a28b;
          }
        }
        else {
LAB_0079a26b:
          if ((((iVar7 != 3) && (iVar7 != 4)) ||
              (iVar9 = FUN_0079270f(*(undefined4 *)(iVar5 + 0x20)), iVar9 == 0)) && (iVar7 != 5))
          goto LAB_0079a2a9;
LAB_0079a28b:
          FUN_007921dc(iStack_14,iVar6,0xbc4,"\'%s\': missing %s",*(undefined4 *)(param_1 + 0x18),
                       apcStack_50[iVar7]);
LAB_0079a2a9:
          if ((((iVar7 != 0) && (iVar7 != 1)) && (iVar7 != 2)) && (*(int *)(iVar5 + 0x2c) != 0)) {
            FUN_007921dc(iStack_14,iVar6,0xbe3,"\'%s\': %s cannot have semantics",
                         *(undefined4 *)(param_1 + 0x18),apcStack_38[iVar7]);
            goto LAB_0079a2df;
          }
        }
      }
      else {
        if (iVar7 == 1) {
          pcVar14 = "initializer";
          uVar13 = CONCAT44("structure members",*(undefined4 *)(param_1 + 0x18));
          pcVar12 = "\'%s\': %s cannot have %ss";
        }
        else {
          if ((iVar7 != 2) || (iVar9 = FUN_0079279c(*(undefined4 *)(iVar5 + 0x20)), iVar9 != 0)) {
            puStack_1c = (undefined4 *)((uint)param_2 & 0x10);
            if (((undefined4 *)((uint)param_2 & 0x10) == (undefined4 *)0x0) &&
               (((uint)param_2 & 0x20) != 0)) {
              FUN_007921dc(iStack_14,iVar6,0xbe5,"\'%s\': output only %s cannot have %ss",
                           *(undefined4 *)(param_1 + 0x18),apcStack_38[iVar7],apcStack_50[iVar7]);
            }
            else if ((((uint)param_2 & 0x50) == 0) ||
                    (iVar9 = FUN_007930de(*(undefined4 *)(iVar5 + 0x24)), iVar9 != 0)) {
              iVar9 = FUN_00793eb2(*(undefined4 *)(iVar5 + 0x20),
                                   *(undefined4 *)(*(int *)(iVar5 + 0x24) + 0x10),0);
              if (iVar9 != 0) {
                if (((uint)param_2 & 0x40) != 0) {
                  uVar8 = FUN_00798d2f(*(undefined4 *)(iVar5 + 0x24));
                  *(undefined4 *)(iVar5 + 0x28) = uVar8;
                }
                if ((((uint)param_2 & 0x50) == 0) &&
                   (iVar9 = FUN_0079270f(*(undefined4 *)(iVar5 + 0x20)), iVar9 != 0)) {
                  uVar8 = FUN_00798d2f(*(undefined4 *)(iVar5 + 0x24));
                  if (*(undefined4 **)(iVar5 + 0x24) != (undefined4 *)0x0) {
                    (**(code **)**(undefined4 **)(iVar5 + 0x24))(1);
                  }
                  *(undefined4 *)(iVar5 + 0x24) = uVar8;
                }
                else {
                  if ((puStack_1c == (undefined4 *)0x0) && (((uint)param_2 & 0x40) != 0))
                  goto LAB_0079a128;
                  puVar2 = *(undefined4 **)(iVar5 + 0x24);
                  *(undefined4 *)(iVar5 + 0x24) = 0;
                  puVar11 = (undefined4 *)FUN_00796dfa();
                  puStack_18 = (undefined4 *)FUN_007994a6(0x14,puVar11,puVar2,1);
                  if (puVar11 != (undefined4 *)0x0) {
                    (**(code **)*puVar11)(1);
                  }
                  if (puVar2 != (undefined4 *)0x0) {
                    (**(code **)*puVar2)(1);
                  }
                }
                goto LAB_0079a2a9;
              }
              FUN_007941e0(iVar6,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(iVar5 + 0x20),
                           *(undefined4 *)(*(int *)(iVar5 + 0x24) + 0x10),0);
            }
            else {
              FUN_007921dc(iStack_14,iVar6,0xbc3,"\'%s\': %s must be a literal expression",
                           *(undefined4 *)(param_1 + 0x18),apcStack_50[iVar7]);
            }
LAB_0079a128:
            if (*(undefined4 **)(iVar5 + 0x24) != (undefined4 *)0x0) {
              (**(code **)**(undefined4 **)(iVar5 + 0x24))(1);
            }
            *(undefined4 *)(iVar5 + 0x24) = 0;
            goto LAB_0079a2a9;
          }
          pcVar14 = "default value";
          uVar13 = CONCAT44("function parameters",*(undefined4 *)(param_1 + 0x18));
          pcVar12 = "\'%s\': non-numeric uniform %s cannot have %ss";
        }
        FUN_007921dc(iStack_14,iVar6,0xbc1,pcVar12,uVar13,pcVar14);
LAB_0079a2df:
        if (*(undefined4 **)(iVar5 + 0x24) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)(iVar5 + 0x24))(1);
        }
        *(undefined4 *)(iVar5 + 0x24) = 0;
      }
      iVar5 = iStack_8;
      if (((*(int *)(iStack_8 + 0x1c) != 0) && (iVar7 != 0)) && (iVar7 != 2)) {
        FUN_007921dc(iStack_14,iVar6,0xbe0,"\'%s\': %s cannot have annotations",
                     *(undefined4 *)(param_1 + 0x18),apcStack_38[iVar7]);
        puVar2 = *(undefined4 **)(iVar5 + 0x1c);
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)(1);
        }
        *(undefined4 *)(iVar5 + 0x1c) = 0;
      }
      iVar5 = FUN_007923e2();
      puVar2 = puStack_18;
      if (iVar5 < 0) {
        if (puStack_18 != (undefined4 *)0x0) {
          (**(code **)*puStack_18)(1);
        }
      }
      else {
        if (puStack_18 == (undefined4 *)0x0) {
          return puStack_c;
        }
        uVar8 = FUN_00793237(puStack_18);
        puVar11 = puStack_c;
        puStack_c[3] = uVar8;
        (**(code **)*puVar2)(1);
        if (puVar11[3] != 0) {
          return puVar11;
        }
      }
      goto LAB_0079a3ae;
    }
    uVar8 = *(undefined4 *)(param_1 + 0x18);
    uVar13 = 0x87f51800000c01;
  }
LAB_0079a3a4:
  FUN_007921dc(iStack_14,iVar6,uVar13,uVar8);
LAB_0079a3ae:
  (**(code **)*puStack_c)(1);
  return (undefined4 *)0x0;
}

