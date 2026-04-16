/*
 * Decompiled function
 * Entry address: 0xe3c9d0
 * Signature: undefined FUN_00e3c9d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3cdb0 @ 0xe3cdb0 | (global)
 * CALLEE: FUN_00e3cca0 @ 0xe3cca0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00e3c9d0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *in_ECX;
  
  cVar1 = FUN_00e3cdb0(param_1);
  if (((cVar1 == '\0') && (cVar1 = FUN_00e3cca0(param_1), cVar1 == '\0')) &&
     (cVar1 = FUN_00e3cca0(in_ECX), cVar1 == '\0')) {
    return 0;
  }
  piVar2 = (int *)(**(code **)(*param_1 + 8))();
  piVar3 = (int *)(**(code **)(*in_ECX + 8))();
  uVar4 = (**(code **)(*piVar2 + 4))();
  uVar4 = (**(code **)*piVar2)(uVar4);
  (**(code **)(*piVar3 + 8))(uVar4);
  return 1;
}

