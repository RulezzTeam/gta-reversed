/*
 * Decompiled function
 * Entry address: 0x65a020
 * Signature: undefined FUN_0065a020(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056cf20 @ 0x56cf20 | (global)
 * CALLEE: FUN_0056cf90 @ 0x56cf90 | (global)
 * CALLEE: FUN_00658d20 @ 0x658d20 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0046fe60 @ 0x46fe60 | (global)
 * CALLEE: FUN_00658db0 @ 0x658db0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_0065a020(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = param_1 + 4;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x14) + 0x30;
  }
  uVar3 = 1;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  FUN_0056cf20(iVar1,param_2,1);
  piVar2 = (int *)FUN_0056cf90(iVar1,param_2,uVar3);
  *(int **)(in_ECX + 0x18) = piVar2;
  if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
    *(undefined1 *)(piVar2 + 1) = 1;
    FUN_00658d20(param_1,**(undefined4 **)(in_ECX + 0x18));
    if (*(int **)(in_ECX + 8) != (int *)0x0) {
      iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
      if (iVar1 == 0x387) {
        iVar1 = *(int *)(in_ECX + 8);
        FUN_0046fe60(in_ECX + 0x1c,0x3f000000,0x40000000,0);
        *(undefined4 *)(iVar1 + 0xc) = 6;
        return iVar1;
      }
    }
    FUN_00658db0(0x387);
    return param_1;
  }
  if (*(char *)(in_ECX + 0x14) != '\0') {
    iVar1 = FUN_00658db0(0x2bd);
    return iVar1;
  }
  iVar1 = FUN_00658db0(700);
  return iVar1;
}

