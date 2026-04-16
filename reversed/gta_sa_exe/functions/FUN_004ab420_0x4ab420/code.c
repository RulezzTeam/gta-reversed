/*
 * Decompiled function
 * Entry address: 0x4ab420
 * Signature: undefined FUN_004ab420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004b5730 @ 0x4b5730 | (global)
 * CALLEE: FUN_004b56c0 @ 0x4b56c0 | (global)
 * CALLEE: FUN_004ac490 @ 0x4ac490 | (global)
 * CALLEE: FUN_004b7df0 @ 0x4b7df0 | (global)
 * CALLEE: FUN_004b2b00 @ 0x4b2b00 | (global)
 * CALLEE: FUN_004ac5a0 @ 0x4ac5a0 | (global)
 * CALLEE: FUN_004ac4a0 @ 0x4ac4a0 | (global)
 * CALLEE: FUN_00602050 @ 0x602050 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: undefined1 | undefined1
 */

int * FUN_004ab420(int *param_1,undefined1 param_2)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int in_ECX;
  undefined4 unaff_EBX;
  char unaff_retaddr;
  undefined4 uVar7;
  
  if (*(int *)(in_ECX + 4) != 0) {
    cVar3 = '\0';
    bVar1 = true;
    cVar2 = (**(code **)(*param_1 + 0x24))();
    if (cVar2 != '\0') {
      cVar3 = FUN_004b5730(*(undefined4 *)(in_ECX + 4),0x4b0);
      FUN_004b5730(*(undefined4 *)(in_ECX + 4),0x6a4);
      FUN_004b5730(*(undefined4 *)(in_ECX + 4),300);
      bVar1 = true;
      FUN_004b56c0(*(undefined4 *)(in_ECX + 4),0);
      cVar2 = FUN_004ac490();
      if ((cVar2 == '\0') &&
         ((iVar4 = (**(code **)(*param_1 + 4))(), iVar4 != 9 || ((char)param_1[3] == '\0')))) {
        bVar1 = false;
      }
    }
    uVar7 = *(undefined4 *)(in_ECX + 4);
    cVar2 = (**(code **)(*param_1 + 0x14))(uVar7);
    if (cVar2 == '\0') {
      return (int *)0x0;
    }
    cVar2 = (**(code **)(*param_1 + 0x24))();
    if (cVar2 != '\0') {
      if (cVar3 != '\0') {
        FUN_004b7df0(*(undefined4 *)(in_ECX + 4));
      }
      if ((unaff_retaddr != '\0') &&
         ((iVar4 = (**(code **)(*param_1 + 4))(), iVar4 != 9 ||
          ((*(byte *)((int)param_1 + 0x25) & 0x10) == 0)))) {
        FUN_004b2b00(*(undefined4 *)(in_ECX + 4));
      }
      if ((char)((uint)unaff_EBX >> 0x10) != '\0') {
        FUN_004ac5a0(*(undefined4 *)(in_ECX + 4));
      }
      FUN_004ac4a0(*(undefined4 *)(in_ECX + 4));
    }
    uVar5 = (**(code **)(*param_1 + 8))();
    uVar5 = (**(code **)(*param_1 + 4))(uVar5);
    FUN_00602050(uVar5,uVar7);
    if (!bVar1) {
      return (int *)0x0;
    }
  }
  if (0xf < *(int *)(in_ECX + 8)) {
    return (int *)0x0;
  }
  piVar6 = (int *)(**(code **)(*param_1 + 0x10))();
  *(undefined1 *)(piVar6 + 2) = param_2;
  if (*(int *)(in_ECX + 4) != 0) {
    (**(code **)(*piVar6 + 0x20))(*(int *)(in_ECX + 4));
  }
  *(int **)(in_ECX + 0xc + *(int *)(in_ECX + 8) * 4) = piVar6;
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  return piVar6;
}

