/*
 * Decompiled function
 * Entry address: 0x797168
 * Signature: undefined FUN_00797168(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00783021 @ 0x783021 | (global)
 * CALLEE: FUN_0079279c @ 0x79279c | (global)
 * CALLEE: FUN_007921dc @ 0x7921dc | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00794287 @ 0x794287 | (global)
 * CALLEE: FUN_0078283c @ 0x78283c | (global)
 * CALLEE: FUN_0079280e @ 0x79280e | (global)
 * CALLEE: FUN_00793eb2 @ 0x793eb2 | (global)
 * CALLEE: FUN_00796f1a @ 0x796f1a | (global)
 * CALLEE: FUN_00781fab @ 0x781fab | (global)
 * CALLEE: FUN_00792897 @ 0x792897 | (global)
 * CALLEE: FUN_00781f55 @ 0x781f55 | (global)
 * CALLEE: FUN_007931f4 @ 0x7931f4 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: char * | char
 * TYPE: undefined8 | undefined8
 */

undefined4 * FUN_00797168(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 uStack_28;
  int *piStack_24;
  int *piStack_20;
  int iStack_1c;
  int *piStack_18;
  int *piStack_14;
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  
  if ((((param_1 != 0) && (*(int *)(param_1 + 4) != 0xc)) ||
      ((param_2 != 0 && (*(int *)(param_2 + 4) != 0xc)))) ||
     ((param_3 != 0 && (*(int *)(param_3 + 4) != 0xc)))) {
    return (undefined4 *)0x0;
  }
  iStack_1c = param_1 + 0x30;
  if (param_1 == 0) {
    iStack_1c = in_ECX + 0x20;
    uStack_28 = 0;
  }
  else {
    uStack_28 = *(undefined4 *)(param_1 + 0x10);
  }
  if (param_2 == 0) {
    piStack_14 = (int *)0x0;
  }
  else {
    piStack_14 = *(int **)(param_2 + 0x10);
  }
  if (param_3 == 0) {
    piStack_18 = (int *)0x0;
  }
  else {
    piStack_18 = *(int **)(param_3 + 0x10);
  }
  piStack_20 = piStack_14;
  piStack_24 = piStack_18;
  puStack_c = (undefined4 *)0x0;
  iStack_8 = in_ECX;
  pvVar2 = operator_new(0x50);
  if (pvVar2 == (void *)0x0) {
    puStack_10 = (undefined4 *)0x0;
  }
  else {
    puStack_10 = (undefined4 *)FUN_00783021(0,0x18,0,0,1,iStack_1c);
  }
  puVar1 = puStack_10;
  if (puStack_10 != (undefined4 *)0x0) {
    iVar3 = FUN_0079279c(uStack_28);
    if (iVar3 == 0) {
      pcVar8 = "conditional must be numeric";
LAB_0079722e:
      FUN_007921dc(in_ECX,iStack_1c,0xbcc,pcVar8);
    }
    else {
      piVar6 = puVar1 + 4;
      iVar3 = FUN_00794287(piStack_14,piStack_18,&piStack_20,&piStack_24,piVar6);
      if (iVar3 < 0) {
        pcVar8 = "type mismatch between conditional values";
        goto LAB_0079722e;
      }
      if (*piVar6 != 0) {
        if (*(int *)(*piVar6 + 4) == 8) {
          pvVar2 = operator_new(0x24);
          if (pvVar2 == (void *)0x0) {
LAB_007972db:
            puStack_c = (undefined4 *)0x0;
          }
          else {
            puStack_c = (undefined4 *)
                        FUN_0078283c(2,0,*(undefined4 *)(*piVar6 + 0x18),
                                     *(undefined4 *)(*piVar6 + 0x1c),0x200);
          }
        }
        else {
          pvVar2 = operator_new(0x24);
          in_ECX = iStack_8;
          if (pvVar2 == (void *)0x0) goto LAB_007972db;
          uVar9 = 0x200;
          uVar5 = FUN_0079280e(*piVar6);
          puStack_c = (undefined4 *)FUN_0078283c(2,0,1,uVar5,uVar9);
          in_ECX = iStack_8;
        }
        if (puStack_c != (undefined4 *)0x0) goto LAB_007972e7;
        goto LAB_0079723f;
      }
LAB_007972e7:
      iVar3 = FUN_00793eb2(puStack_c,uStack_28,0);
      if (iVar3 == 0) {
        pcVar8 = "dimension of conditional does not match value";
        goto LAB_0079722e;
      }
      if (param_1 != 0) {
        iVar3 = FUN_00796f1a(puStack_c,param_1,0,0);
        puStack_10[8] = iVar3;
        if (iVar3 == 0) goto LAB_0079723f;
      }
      pvVar2 = operator_new(0x50);
      if (pvVar2 == (void *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_00783021(0,0,0,0,1,iStack_1c);
      }
      puStack_10[9] = iVar3;
      if (iVar3 != 0) {
        pvVar2 = operator_new(0x14);
        if (pvVar2 == (void *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_00781fab(0,0,"Types");
        }
        *(int *)(iVar3 + 0x10) = iVar4;
        if (iVar4 != 0) {
          if (piStack_20 != (int *)0x0) {
            uVar5 = (**(code **)(*piStack_20 + 8))();
            *(undefined4 *)(*(int *)(iVar3 + 0x10) + 8) = uVar5;
            if (*(int *)(*(int *)(iVar3 + 0x10) + 8) == 0) goto LAB_0079723f;
          }
          pvVar2 = operator_new(0x14);
          if (pvVar2 == (void *)0x0) {
            iVar4 = 0;
          }
          else {
            iVar4 = FUN_00781fab(0,0,"Value");
          }
          *(int *)(iVar3 + 0x20) = iVar4;
          if (iVar4 != 0) {
            if (param_2 != 0) {
              if (piStack_14 == piStack_20) {
LAB_007973f3:
                uVar5 = FUN_00781f55(param_2);
              }
              else {
                uVar7 = FUN_00792897(piStack_14,piStack_20);
                if ((int)uVar7 != 0) goto LAB_007973f3;
                uVar5 = FUN_00796f1a((int)((ulonglong)uVar7 >> 0x20),param_2,0,0);
              }
              *(undefined4 *)(*(int *)(iVar3 + 0x20) + 8) = uVar5;
              if (*(int *)(*(int *)(iVar3 + 0x20) + 8) == 0) goto LAB_0079723f;
            }
            pvVar2 = operator_new(0x14);
            if (pvVar2 == (void *)0x0) {
              iVar4 = 0;
            }
            else {
              iVar4 = FUN_00781fab(0,0,"Types");
            }
            *(int *)(*(int *)(iVar3 + 0x10) + 0xc) = iVar4;
            if (iVar4 != 0) {
              if (piStack_24 != (int *)0x0) {
                uVar5 = (**(code **)(*piStack_24 + 8))();
                *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x10) + 0xc) + 8) = uVar5;
                if (*(int *)(*(int *)(*(int *)(iVar3 + 0x10) + 0xc) + 8) == 0) goto LAB_0079723f;
              }
              pvVar2 = operator_new(0x14);
              if (pvVar2 == (void *)0x0) {
                iVar4 = 0;
              }
              else {
                iVar4 = FUN_00781fab(0,0,"Value");
              }
              *(int *)(*(int *)(iVar3 + 0x20) + 0xc) = iVar4;
              if (iVar4 != 0) {
                if (param_3 != 0) {
                  if (piStack_18 == piStack_24) {
LAB_0079752f:
                    uVar5 = FUN_00781f55(param_3);
                  }
                  else {
                    uVar7 = FUN_00792897(piStack_18,piStack_24);
                    if ((int)uVar7 != 0) goto LAB_0079752f;
                    uVar5 = FUN_00796f1a((int)((ulonglong)uVar7 >> 0x20),param_3,0,0);
                  }
                  *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x20) + 0xc) + 8) = uVar5;
                  if (*(int *)(*(int *)(*(int *)(iVar3 + 0x20) + 0xc) + 8) == 0) goto LAB_0079723f;
                }
                FUN_007931f4(iVar3);
                FUN_007931f4(puStack_10);
                goto LAB_007974e4;
              }
            }
          }
        }
      }
    }
LAB_0079723f:
    (**(code **)*puStack_10)(1);
  }
  puStack_10 = (undefined4 *)0x0;
LAB_007974e4:
  if (puStack_c != (undefined4 *)0x0) {
    (**(code **)*puStack_c)(1);
  }
  piVar6 = piStack_20;
  if (((piStack_20 != piStack_14) && (piStack_20 != piStack_18)) && (piStack_20 != (int *)0x0)) {
    (**(code **)*piStack_20)(1);
  }
  if (((piStack_24 != piStack_14) && (piStack_24 != piStack_18)) &&
     ((piStack_24 != piVar6 && (piStack_24 != (int *)0x0)))) {
    (**(code **)*piStack_24)(1);
  }
  return puStack_10;
}

