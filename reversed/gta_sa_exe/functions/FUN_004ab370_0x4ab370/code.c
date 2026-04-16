/*
 * Decompiled function
 * Entry address: 0x4ab370
 * Signature: undefined FUN_004ab370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_004ab370(char param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  int iStack_4;
  
  iVar4 = 0;
  iStack_4 = 0;
  if ((param_1 != '\0') && (0 < *(int *)(in_ECX + 8))) {
    piVar3 = (int *)(in_ECX + 0xc);
    do {
      piVar1 = (int *)*piVar3;
      iVar2 = (**(code **)(*piVar1 + 4))();
      if (((iVar2 == 0x20) && (piVar1 = (int *)piVar1[4], piVar1 != (int *)0x0)) &&
         (iVar2 = (**(code **)(*piVar1 + 0x10))(), iVar2 == 0xf3)) {
        iStack_4 = *(int *)(in_ECX + 0xc + iVar4 * 4);
        *(undefined4 *)(in_ECX + 0xc + iVar4 * 4) = 0;
        break;
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar4 < *(int *)(in_ECX + 8));
  }
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    piVar3 = (int *)(in_ECX + 0xc);
    do {
      if ((undefined4 *)*piVar3 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar3)(1);
        *piVar3 = 0;
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar4 < *(int *)(in_ECX + 8));
  }
  *(undefined4 *)(in_ECX + 8) = 0;
  if (iStack_4 != 0) {
    *(int *)(in_ECX + 0xc) = iStack_4;
    *(undefined4 *)(in_ECX + 8) = 1;
  }
  return;
}

