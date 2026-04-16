/*
 * Decompiled function
 * Entry address: 0x799203
 * Signature: undefined FUN_00799203(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00798e60 @ 0x798e60 | (global)
 * CALLEE: FUN_007921dc @ 0x7921dc | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00782751 @ 0x782751 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

int FUN_00799203(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  
  iVar3 = FUN_00798e60(param_2,&param_2);
  if (iVar3 < 0) {
    FUN_007921dc();
  }
  else {
    pvVar4 = operator_new(0x18);
    if (pvVar4 == (void *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00782751(0,param_2);
    }
    if (iVar3 != 0) {
      piVar1 = &param_1;
      iVar2 = param_1;
      while ((iVar2 != 0 && (*(int *)(*piVar1 + 4) == 7))) {
        piVar1 = (int *)(*piVar1 + 0x10);
        iVar2 = *piVar1;
      }
      *(int *)(iVar3 + 0x10) = *piVar1;
      *piVar1 = iVar3;
      return param_1;
    }
  }
  return 0;
}

