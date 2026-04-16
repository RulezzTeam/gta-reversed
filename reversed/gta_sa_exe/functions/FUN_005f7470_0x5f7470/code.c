/*
 * Decompiled function
 * Entry address: 0x5f7470
 * Signature: undefined FUN_005f7470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005f6a10 @ 0x5f6a10 | (global)
 * CALLEE: FUN_004b57a0 @ 0x4b57a0 | (global)
 * CALLEE: FUN_004ac490 @ 0x4ac490 | (global)
 * CALLEE: FUN_004ae100 @ 0x4ae100 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: char | char
 */

undefined4 FUN_005f7470(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  iVar2 = (**(code **)(*param_1 + 4))();
  if (iVar2 != 0x2f) {
    return 0;
  }
  cVar1 = (**(code **)(*param_1 + 0x18))(*in_ECX);
  if (cVar1 == '\0') {
    return 0;
  }
  cVar1 = (**(code **)(*(int *)param_1[4] + 0x18))(*in_ECX);
  if (cVar1 == '\0') {
    return 0;
  }
  iVar2 = (**(code **)(*(int *)param_1[4] + 0x28))();
  if (((iVar2 != 0) && ((*(byte *)(iVar2 + 0x36) & 7) == 3)) &&
     (cVar1 = FUN_005f6a10(iVar2), cVar1 != '\0')) {
    return 0;
  }
  cVar1 = (**(code **)(*(int *)param_1[4] + 0x24))();
  if (cVar1 != '\0') {
    FUN_004b57a0(*in_ECX);
    cVar1 = FUN_004ac490();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  if (in_ECX[2] != 0) {
    cVar1 = FUN_004ae100(in_ECX[2]);
    if (cVar1 == '\0') {
      return 0;
    }
    if ((undefined4 *)in_ECX[2] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[2])(1);
    }
    uVar3 = (**(code **)(*param_1 + 0x10))();
    in_ECX[2] = uVar3;
    return 1;
  }
  uVar3 = (**(code **)(*param_1 + 0x10))();
  in_ECX[2] = uVar3;
  return 1;
}

