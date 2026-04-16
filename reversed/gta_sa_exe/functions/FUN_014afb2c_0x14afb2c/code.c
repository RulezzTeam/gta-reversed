/*
 * Decompiled function
 * Entry address: 0x14afb2c
 * Signature: undefined FUN_014afb2c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x5cd8ffff, 4) | (global)
 * CALLEE: ? @ (const, 0xf99ee850, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_014afb2c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = (*(code *)0x5cd8ffff)(&DAT_00417780);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar3 = (*(code *)0xf99ee850)(iVar1,&DAT_00417790);
    *param_1 = iVar3;
    iVar3 = (*(code *)0xf99ee850)(iVar1,&DAT_004177a8);
    param_1[1] = iVar3;
    iVar3 = (*(code *)0xf99ee850)(iVar1,&DAT_004177c8);
    param_1[2] = iVar3;
    iVar3 = (*(code *)0xf99ee850)(iVar1,&DAT_004177e0);
    param_1[3] = iVar3;
    iVar1 = (*(code *)0xf99ee850)(iVar1,&DAT_00417804);
    param_1[4] = iVar1;
    if ((((*param_1 == 0) || (param_1[1] == 0)) || (param_1[2] == 0)) ||
       ((param_1[3] == 0 || (param_1[4] == 0)))) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}

