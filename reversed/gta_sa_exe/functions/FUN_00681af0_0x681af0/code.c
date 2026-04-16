/*
 * Decompiled function
 * Entry address: 0x681af0
 * Signature: undefined FUN_00681af0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00681a30 @ 0x681a30 | (global)
 * CALLEE: FUN_00681970 @ 0x681970 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_00681af0(undefined4 *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  if ((param_1 != (undefined4 *)0x0) ||
     (puVar4 = *(undefined4 **)(in_ECX + param_2 * 4), puVar4 == (undefined4 *)0x0)) {
    puVar4 = *(undefined4 **)(in_ECX + param_2 * 4);
    if (puVar4 == param_1) {
      return;
    }
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)(1);
    }
    *(undefined4 **)(in_ECX + param_2 * 4) = param_1;
    FUN_00681a30(param_1);
    iVar1 = *(int *)(in_ECX + param_2 * 4);
    if (iVar1 == 0) {
      return;
    }
    piVar3 = (int *)FUN_00681970(iVar1);
    cVar2 = (**(code **)(*piVar3 + 0xc))();
    if (cVar2 != '\0') {
      return;
    }
    puVar4 = *(undefined4 **)(in_ECX + param_2 * 4);
    if (puVar4 == (undefined4 *)0x0) goto LAB_00681b4c;
  }
  (**(code **)*puVar4)(1);
LAB_00681b4c:
  *(undefined4 *)(in_ECX + param_2 * 4) = 0;
  return;
}

