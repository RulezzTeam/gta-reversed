/*
 * Decompiled function
 * Entry address: 0x782035
 * Signature: undefined FUN_00782035(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00781f90 @ 0x781f90 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

int FUN_00782035(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  int *piVar4;
  int iStack_8;
  
  iStack_8 = 0;
  piVar4 = &iStack_8;
  while( true ) {
    if (in_ECX == (int *)0x0) {
      return iStack_8;
    }
    if (in_ECX[1] != 1) break;
    pvVar1 = operator_new(0x14);
    if (pvVar1 == (void *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00781f90();
    }
    *piVar4 = iVar2;
    if (iVar2 == 0) {
      return iStack_8;
    }
    *(int *)(iVar2 + 0x10) = in_ECX[4];
    if ((int *)in_ECX[2] != (int *)0x0) {
      uVar3 = (**(code **)(*(int *)in_ECX[2] + 8))();
      *(undefined4 *)(*piVar4 + 8) = uVar3;
      if (*(int *)(*piVar4 + 8) == 0) {
        if ((undefined4 *)*piVar4 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar4)(1);
        }
        *piVar4 = 0;
        return iStack_8;
      }
    }
    in_ECX = (int *)in_ECX[3];
    piVar4 = (int *)(*piVar4 + 0xc);
  }
  iVar2 = (**(code **)(*in_ECX + 8))();
  *piVar4 = iVar2;
  return iStack_8;
}

