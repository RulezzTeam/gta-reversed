/*
 * Decompiled function
 * Entry address: 0x691320
 * Signature: undefined FUN_00691320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00681b60 @ 0x681b60 | (global)
 * TYPE: undefined3 | undefined3
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

uint FUN_00691320(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined3 uVar5;
  uint uVar3;
  undefined4 uVar4;
  undefined3 extraout_var;
  int in_ECX;
  
  piVar2 = (int *)FUN_00681810(*(undefined4 *)(in_ECX + 0xc));
  uVar5 = (undefined3)((uint)piVar2 >> 8);
  if (*(char *)(in_ECX + 8) == '\0') {
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x18))(param_1,0,0);
      return uVar3 & 0xffffff00;
    }
  }
  else {
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x18))(param_1,1,0);
      if ((char)uVar3 == '\0') {
        return uVar3 & 0xffffff00;
      }
    }
    uVar1 = *(undefined4 *)(in_ECX + 0xc);
    uVar4 = (**(code **)(**(int **)(in_ECX + 0x10) + 4))();
    FUN_00681b60(uVar4,uVar1);
    uVar5 = extraout_var;
  }
  return CONCAT31(uVar5,1);
}

