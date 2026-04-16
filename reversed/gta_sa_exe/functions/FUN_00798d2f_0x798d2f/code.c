/*
 * Decompiled function
 * Entry address: 0x798d2f
 * Signature: undefined FUN_00798d2f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_0079753c @ 0x79753c | (global)
 * CALLEE: FUN_00783021 @ 0x783021 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00781fab @ 0x781fab | (global)
 * CALLEE: FUN_007831f3 @ 0x7831f3 | (global)
 * CALLEE: FUN_007931f4 @ 0x7931f4 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 * TYPE: void * | void
 * TYPE: uint | uint
 */

undefined4 FUN_00798d2f(void *param_1)

{
  int iVar1;
  uint uVar2;
  void *_Memory;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uStack_8;
  
  iVar1 = (int)param_1;
  if ((param_1 == (void *)0x0) || (*(int *)((int)param_1 + 4) != 0xc)) {
    return 0;
  }
  uVar2 = *(int *)((int)param_1 + 0x18) * *(int *)((int)param_1 + 0x14);
  _Memory = operator_new(uVar2 * 0x10);
  if ((_Memory != (void *)0x0) && (iVar3 = FUN_0079753c(param_1,_Memory), -1 < iVar3)) {
    pvVar4 = operator_new(0x50);
    if (pvVar4 == (void *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)FUN_00783021(0,0,0,0,1,(int)param_1 + 0x30);
    }
    if (puVar5 != (undefined4 *)0x0) {
      if (*(int **)((int)param_1 + 0x10) != (int *)0x0) {
        iVar3 = (**(code **)(**(int **)((int)param_1 + 0x10) + 8))();
        puVar5[4] = iVar3;
        if (iVar3 == 0) {
LAB_00798e40:
          (**(code **)*puVar5)(1);
          goto LAB_00798e4a;
        }
      }
      uStack_8 = 0;
      piVar6 = puVar5 + 8;
      param_1 = _Memory;
      if (uVar2 != 0) {
        do {
          pvVar4 = operator_new(0x14);
          if (pvVar4 == (void *)0x0) {
            iVar3 = 0;
          }
          else {
            iVar3 = FUN_00781fab(0,0,"Value");
          }
          *piVar6 = iVar3;
          if (iVar3 == 0) goto LAB_00798e40;
          pvVar4 = operator_new(0x40);
          if (pvVar4 == (void *)0x0) {
            iVar3 = 0;
          }
          else {
            iVar3 = FUN_007831f3(param_1,iVar1 + 0x30);
          }
          *(int *)(*piVar6 + 8) = iVar3;
          if (iVar3 == 0) goto LAB_00798e40;
          piVar6 = (int *)(*piVar6 + 0xc);
          uStack_8 = uStack_8 + 1;
          param_1 = (void *)((int)param_1 + 0x10);
        } while (uStack_8 < uVar2);
      }
      FUN_007931f4(puVar5);
    }
  }
LAB_00798e4a:
                    /* WARNING: Subroutine does not return */
  _free(_Memory);
}

