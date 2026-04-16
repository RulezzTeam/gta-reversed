/*
 * Decompiled function
 * Entry address: 0x796dfa
 * Signature: undefined FUN_00796dfa(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0079665b @ 0x79665b | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00783021 @ 0x783021 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00783344 @ 0x783344 | (global)
 * CALLEE: FUN_00781f55 @ 0x781f55 | (global)
 * CALLEE: FUN_007925f1 @ 0x7925f1 | (global)
 * CALLEE: FUN_00781fab @ 0x781fab | (global)
 * CALLEE: FUN_007931f4 @ 0x7931f4 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 */

undefined4 * FUN_00796dfa(int param_1,undefined4 *param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 *puVar5;
  undefined4 *puStack_8;
  
  puStack_8 = (undefined4 *)0x0;
  if ((param_1 == 0) || (*(int *)(param_1 + 4) != 2)) {
    return (undefined4 *)0x0;
  }
  param_1 = param_1 + 0x10;
  puVar5 = param_2;
  if ((param_2 != (undefined4 *)0x0) ||
     (iVar1 = FUN_0079665b(1,param_1,0,0,*(undefined4 *)(in_ECX + 0xc),1,&puStack_8,0),
     puVar5 = puStack_8, iVar1 == 0)) {
    pvVar2 = operator_new(0x50);
    if (pvVar2 == (void *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)FUN_00783021(0,0,0,0,1,param_1);
    }
    if (puVar3 != (undefined4 *)0x0) {
      if ((int *)puVar5[9] == (int *)0x0) {
        pvVar2 = operator_new(0x40);
        if (pvVar2 == (void *)0x0) {
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_00783344(6,puVar5[4],puVar5[5],param_1);
        }
      }
      else {
        iVar1 = (**(code **)(*(int *)puVar5[9] + 8))();
      }
      puVar3[8] = iVar1;
      if (iVar1 != 0) {
        uVar4 = FUN_00781f55(puVar5[8]);
        puVar3[4] = uVar4;
        if (param_2 != (undefined4 *)0x0) {
          FUN_007925f1(uVar4,0);
        }
        pvVar2 = operator_new(0x14);
        if (pvVar2 == (void *)0x0) {
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_00781fab(puVar3[8],0,"Value");
        }
        if (iVar1 != 0) {
          puVar3[8] = iVar1;
          FUN_007931f4(puVar3);
          goto LAB_00796efc;
        }
      }
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = (undefined4 *)0x0;
LAB_00796efc:
  if ((param_2 == (undefined4 *)0x0) && (puVar5 != (undefined4 *)0x0)) {
    (**(code **)*puVar5)(1);
  }
  return puVar3;
}

