/*
 * Decompiled function
 * Entry address: 0x6330b0
 * Signature: undefined FUN_006330b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f8620 @ 0x5f8620 | (global)
 * CALLEE: FUN_005f8650 @ 0x5f8650 | (global)
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: FUN_005f86f0 @ 0x5f86f0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00681b60 @ 0x681b60 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int * | int
 */

void FUN_006330b0(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int in_ECX;
  
  piVar2 = (int *)FUN_005f8620(param_1);
  uVar3 = FUN_005f8650(param_1);
  piVar4 = (int *)FUN_00681810(uVar3);
  piVar6 = *(int **)(in_ECX + 0x20);
  if (piVar6 != (int *)0x0) {
    if (piVar2 != piVar6) goto LAB_00633127;
    if (piVar4 == (int *)0x0) {
      FUN_005f86f0(param_1,piVar6);
      *(undefined4 *)(in_ECX + 0x20) = 0;
      *(undefined4 *)(in_ECX + 0x24) = 0xffffffff;
      return;
    }
  }
  if (piVar2 == piVar6) {
    return;
  }
LAB_00633127:
  iVar5 = FUN_00681810(*(undefined4 *)(in_ECX + 0x24));
  if (iVar5 != 0) {
    piVar6 = (int *)FUN_00681810(*(undefined4 *)(in_ECX + 0x24));
    (**(code **)(*piVar6 + 0x18))(param_1,0,0);
  }
  if ((piVar4 != (int *)0x0) && (cVar1 = (**(code **)(*piVar4 + 0x18))(param_1,1,0), cVar1 == '\0'))
  {
    return;
  }
  *(int **)(in_ECX + 0x20) = piVar2;
  *(undefined4 *)(in_ECX + 0x24) = uVar3;
  if (piVar2 != (int *)0x0) {
    uVar7 = (**(code **)(*piVar2 + 4))();
    FUN_00681b60(uVar7,uVar3);
  }
  return;
}

