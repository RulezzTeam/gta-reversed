/*
 * Decompiled function
 * Entry address: 0x794c10
 * Signature: undefined FUN_00794c10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00783021 @ 0x783021 | (global)
 * CALLEE: FUN_0078283c @ 0x78283c | (global)
 * CALLEE: FUN_007832fe @ 0x7832fe | (global)
 * CALLEE: FUN_00781fab @ 0x781fab | (global)
 * CALLEE: FUN_007931f4 @ 0x7931f4 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint * | uint
 * TYPE: void * | void
 */

undefined4 * FUN_00794c10(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  
  if ((((param_1 != 0) && (*(int *)(param_1 + 4) == 0xe)) &&
      (piVar1 = *(int **)(param_1 + 0x30), piVar1 != (int *)0x0)) &&
     (uVar2 = (**(code **)(*piVar1 + 0x10))(piVar1), 3 < uVar2)) {
    puVar3 = (uint *)(**(code **)(**(int **)(param_1 + 0x30) + 0xc))(*(int **)(param_1 + 0x30));
    uVar2 = *puVar3 & 0xffff0000;
    if (uVar2 == 0x7ffe0000) {
      uVar7 = 0x1c;
    }
    else if (uVar2 == 0x7fff0000) {
      uVar7 = 0x1b;
    }
    else if (uVar2 == 0xfffe0000) {
      uVar7 = 0x1a;
    }
    else {
      if (uVar2 != 0xffff0000) {
        return (undefined4 *)0x0;
      }
      uVar7 = 0x19;
    }
    pvVar4 = operator_new(0x50);
    if (pvVar4 == (void *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)FUN_00783021(0,0,0,0,1,param_1 + 0x10);
    }
    if (puVar5 != (undefined4 *)0x0) {
      pvVar4 = operator_new(0x24);
      if (pvVar4 == (void *)0x0) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_0078283c(3,uVar7,1,1,0x200);
      }
      puVar5[4] = iVar6;
      if (iVar6 != 0) {
        pvVar4 = operator_new(0x40);
        if (pvVar4 == (void *)0x0) {
          iVar6 = 0;
        }
        else {
          iVar6 = FUN_007832fe(5,*(undefined4 *)(param_1 + 0x30),param_1 + 0x10);
        }
        puVar5[8] = iVar6;
        if (iVar6 != 0) {
          pvVar4 = operator_new(0x14);
          if (pvVar4 == (void *)0x0) {
            iVar6 = 0;
          }
          else {
            iVar6 = FUN_00781fab(puVar5[8],0,"Value");
          }
          if (iVar6 != 0) {
            puVar5[8] = iVar6;
            FUN_007931f4(puVar5);
            return puVar5;
          }
        }
      }
      (**(code **)*puVar5)(1);
    }
  }
  return (undefined4 *)0x0;
}

