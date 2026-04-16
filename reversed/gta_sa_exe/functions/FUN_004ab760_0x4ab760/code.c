/*
 * Decompiled function
 * Entry address: 0x4ab760
 * Signature: undefined FUN_004ab760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: char | char
 */

void FUN_004ab760(char param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    piVar5 = (int *)(in_ECX + 0xc);
    do {
      piVar1 = (int *)*piVar5;
      if ((piVar1 != (int *)0x0) &&
         ((cVar2 = (**(code **)(*piVar1 + 0x38))(*(undefined4 *)(in_ECX + 4)), cVar2 == '\0' ||
          ((param_1 != '\0' && (iVar3 = (**(code **)(*piVar1 + 4))(), iVar3 != 0x20)))))) {
        (**(code **)*piVar1)(1);
        *piVar5 = 0;
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar4 < *(int *)(in_ECX + 8));
  }
  return;
}

