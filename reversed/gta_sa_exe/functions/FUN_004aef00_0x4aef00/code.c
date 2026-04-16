/*
 * Decompiled function
 * Entry address: 0x4aef00
 * Signature: undefined FUN_004aef00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_006181a0 @ 0x6181a0 | (global)
 * CALLEE: FUN_006181d0 @ 0x6181d0 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

undefined4 FUN_004aef00(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  
  cVar1 = FUN_005e0170();
  if ((cVar1 != '\0') && (*(int *)(in_ECX + 0x14) != 0)) {
    cVar1 = FUN_005e0170();
    if (cVar1 == '\0') {
      return 0;
    }
    cVar1 = FUN_006181a0(param_1);
    if ((cVar1 != '\0') && (iVar2 = FUN_006181d0(param_1), iVar2 == *(int *)(in_ECX + 0x14))) {
      return 0;
    }
    piVar3 = (int *)FUN_00681740(0x4b2);
    if (((piVar3 == (int *)0x0) && (piVar3 = (int *)FUN_00681740(0x4bf), piVar3 == (int *)0x0)) &&
       (piVar3 = (int *)FUN_00681740(0x4b3), piVar3 == (int *)0x0)) {
      return 1;
    }
    piVar4 = (int *)FUN_00681740(0x4b2);
    if (((piVar4 == (int *)0x0) && (piVar4 = (int *)FUN_00681740(0x4bf), piVar4 == (int *)0x0)) &&
       (piVar4 = (int *)FUN_00681740(0x4b3), piVar4 == (int *)0x0)) {
      return 1;
    }
    iVar2 = (**(code **)(*piVar4 + 0x10))();
    iVar5 = (**(code **)(*piVar3 + 0x10))();
    if (iVar5 != iVar2) {
      return 1;
    }
  }
  return 0;
}

