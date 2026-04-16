/*
 * Decompiled function
 * Entry address: 0x1089b70
 * Signature: undefined FUN_01089b70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01089ad0 @ 0x1089ad0 | (global)
 * CALLEE: FUN_01089bd0 @ 0x1089bd0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_01089b70(int param_1,undefined4 *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_1 == 0) || (param_3 == (int *)0x0)) {
    uVar1 = 3;
  }
  else {
    FUN_01089ad0(param_1);
    iVar2 = FUN_01089bd0(*param_2);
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

