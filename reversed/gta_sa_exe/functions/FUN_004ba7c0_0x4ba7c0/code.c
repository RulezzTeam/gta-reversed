/*
 * Decompiled function
 * Entry address: 0x4ba7c0
 * Signature: undefined FUN_004ba7c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_00608580 @ 0x608580 | (global)
 * CALLEE: FUN_00608500 @ 0x608500 | (global)
 * CALLEE: FUN_00681bd0 @ 0x681bd0 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_00608520 @ 0x608520 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_004ba7c0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *in_ECX;
  int *piVar4;
  undefined4 uVar5;
  
  iVar3 = *in_ECX;
  if (param_1[3] == 3) {
    piVar4 = *(int **)(*(int *)(iVar3 + 0x47c) + 0x10);
    if ((piVar4 != (int *)0x0) &&
       (cVar1 = (**(code **)(*piVar4 + 0x18))(iVar3,1,param_1), cVar1 == '\0')) {
LAB_004ba7ef:
      (**(code **)(*piVar4 + 0x18))(*in_ECX,0,param_1);
      uVar2 = FUN_004ab420(param_1,0);
      iVar3 = FUN_00608580(param_1);
      if (iVar3 == 0) {
        return;
      }
      FUN_00608500(uVar2);
      return;
    }
    uVar2 = (**(code **)(*param_1 + 0x40))();
    FUN_00681bd0();
    uVar5 = 3;
  }
  else {
    piVar4 = *(int **)(*(int *)(iVar3 + 0x47c) + 0x14);
    if ((piVar4 != (int *)0x0) &&
       (cVar1 = (**(code **)(*piVar4 + 0x18))(iVar3,1,param_1), cVar1 == '\0')) goto LAB_004ba7ef;
    uVar2 = (**(code **)(*param_1 + 0x40))();
    FUN_00681bd0();
    uVar5 = 4;
  }
  FUN_00681af0(uVar2,uVar5,1);
  iVar3 = FUN_00608580(param_1);
  if (iVar3 != 0) {
    FUN_00608520(uVar2);
  }
  return;
}

