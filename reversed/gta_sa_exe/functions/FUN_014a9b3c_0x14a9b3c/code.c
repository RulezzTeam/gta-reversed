/*
 * Decompiled function
 * Entry address: 0x14a9b3c
 * Signature: undefined FUN_014a9b3c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014a9a9c @ 0x14a9a9c | (global)
 * CALLEE: FUN_014a9b9c @ 0x14a9b9c | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_014a9b3c(int param_1,undefined4 *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_1 == 0) || (param_3 == (int *)0x0)) {
    uVar1 = 3;
  }
  else {
    FUN_014a9a9c(param_1);
    iVar2 = FUN_014a9b9c(*param_2);
    *param_3 = iVar2;
    if (*param_3 == 0) {
      uVar1 = 5;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

