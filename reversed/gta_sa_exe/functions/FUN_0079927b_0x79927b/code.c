/*
 * Decompiled function
 * Entry address: 0x79927b
 * Signature: undefined FUN_0079927b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00783021 @ 0x783021 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0078283c @ 0x78283c | (global)
 * CALLEE: FUN_0079277d @ 0x79277d | (global)
 * CALLEE: FUN_007930de @ 0x7930de | (global)
 * CALLEE: FUN_00798e60 @ 0x798e60 | (global)
 * CALLEE: FUN_007921dc @ 0x7921dc | (global)
 * CALLEE: FUN_0079280e @ 0x79280e | (global)
 * CALLEE: FUN_00783256 @ 0x783256 | (global)
 * CALLEE: FUN_00781f55 @ 0x781f55 | (global)
 * CALLEE: FUN_007931f4 @ 0x7931f4 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 * TYPE: char * | char
 */

undefined4 * FUN_0079927b(int *param_1,int param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 in_ECX;
  int *piVar6;
  undefined4 uVar7;
  char *pcVar8;
  
  iVar5 = param_2;
  if (param_1 == (int *)0x0) {
    return (undefined4 *)0x0;
  }
  if (param_1[1] != 0xc) {
    return (undefined4 *)0x0;
  }
  if (param_2 == 0) {
    return (undefined4 *)0x0;
  }
  if (*(int *)(param_2 + 4) != 0xc) {
    return (undefined4 *)0x0;
  }
  iVar4 = param_2 + 0x30;
  param_2 = iVar4;
  pvVar1 = operator_new(0x50);
  if (pvVar1 == (void *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_00783021(0,0x16,0,0,1,iVar4);
  }
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar4 = param_1[4];
  uVar7 = *(undefined4 *)(iVar5 + 0x10);
  if (iVar4 == 0) {
LAB_0079947d:
    pcVar8 = "array expected";
    uVar7 = 0xbcd;
  }
  else {
    if (*(int *)(iVar4 + 4) == 7) {
      if (*(int **)(iVar4 + 0x10) != (int *)0x0) {
        iVar3 = (**(code **)(**(int **)(iVar4 + 0x10) + 8))();
        puVar2[4] = iVar3;
        if (iVar3 == 0) goto LAB_00799495;
      }
      piVar6 = *(int **)(iVar4 + 0x14);
    }
    else {
      if (*(int *)(iVar4 + 4) != 8) goto LAB_0079947d;
      if (*(int *)(iVar4 + 0x10) == 1) {
        pvVar1 = operator_new(0x24);
        if (pvVar1 == (void *)0x0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_0078283c(0,*(undefined4 *)(iVar4 + 0x14),1,1,*(uint *)(iVar4 + 0x20) & 0x200);
        }
        puVar2[4] = iVar3;
        if (iVar3 == 0) goto LAB_00799495;
        piVar6 = *(int **)(iVar4 + 0x1c);
      }
      else {
        if (*(int *)(iVar4 + 0x10) != 2) goto LAB_0079947d;
        pvVar1 = operator_new(0x24);
        if (pvVar1 == (void *)0x0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_0078283c(1,*(undefined4 *)(iVar4 + 0x14),1,*(undefined4 *)(iVar4 + 0x1c),
                               *(uint *)(iVar4 + 0x20) & 0x200);
        }
        puVar2[4] = iVar3;
        if (iVar3 == 0) goto LAB_00799495;
        piVar6 = *(int **)(iVar4 + 0x18);
      }
    }
    iVar4 = FUN_0079277d(uVar7);
    if (iVar4 != 0) {
      iVar4 = (**(code **)(*param_1 + 8))();
      puVar2[8] = iVar4;
      if (iVar4 != 0) {
        iVar4 = FUN_007930de(iVar5);
        if (iVar4 == 0) {
          iVar5 = FUN_00781f55(iVar5);
          puVar2[9] = iVar5;
          if (iVar5 != 0) {
LAB_00799470:
            FUN_007931f4(puVar2);
            return puVar2;
          }
        }
        else {
          iVar5 = FUN_00798e60(iVar5,&param_1);
          if (-1 < iVar5) {
            if (piVar6 <= param_1) {
              FUN_007921dc(in_ECX,param_2,0xbd6,"array index out of bounds");
              param_1 = (int *)0x0;
            }
            iVar5 = FUN_0079280e(puVar2[4]);
            pvVar1 = operator_new(0x40);
            if (pvVar1 == (void *)0x0) {
              iVar5 = 0;
            }
            else {
              iVar5 = FUN_00783256(2,iVar5 * (int)param_1,param_2);
            }
            puVar2[9] = iVar5;
            if (iVar5 != 0) {
              puVar2[7] = 0x17;
              goto LAB_00799470;
            }
          }
        }
      }
      goto LAB_00799495;
    }
    pcVar8 = "scalar expected";
    uVar7 = 0xbeb;
  }
  FUN_007921dc(in_ECX,param_2,uVar7,pcVar8);
LAB_00799495:
  (**(code **)*puVar2)(1);
  return (undefined4 *)0x0;
}

