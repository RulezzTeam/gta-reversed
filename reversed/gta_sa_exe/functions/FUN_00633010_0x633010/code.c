/*
 * Decompiled function
 * Entry address: 0x633010
 * Signature: undefined FUN_00633010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f85a0 @ 0x5f85a0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4 FUN_00633010(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  
  uVar4 = *(undefined4 *)(in_ECX + 8);
  piVar2 = (int *)FUN_005f85a0(param_1);
  if (piVar2 == (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,1,0);
    if (cVar1 != '\0') {
      *(undefined4 *)(in_ECX + 0x18) = 0;
      *(undefined4 *)(in_ECX + 0x1c) = 200;
      return 0;
    }
  }
  else {
    if ((piVar2 == *(int **)(in_ECX + 0x18)) &&
       (iVar3 = (**(code **)(*piVar2 + 0x10))(), iVar3 == *(int *)(in_ECX + 0x1c))) {
      return uVar4;
    }
    cVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,1,0);
    if (cVar1 != '\0') {
      *(int **)(in_ECX + 0x18) = piVar2;
      uVar4 = (**(code **)(*piVar2 + 0x10))();
      *(undefined4 *)(in_ECX + 0x1c) = uVar4;
      uVar4 = (**(code **)(*piVar2 + 4))();
      return uVar4;
    }
  }
  return uVar4;
}

