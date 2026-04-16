/*
 * Decompiled function
 * Entry address: 0x4ab7c0
 * Signature: undefined FUN_004ab7c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

int * FUN_004ab7c0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  undefined4 *puVar5;
  int iStack_c;
  int *piStack_8;
  int iStack_4;
  
  piStack_8 = (int *)0x0;
  iStack_c = -1;
  iStack_4 = 0;
  piVar4 = (int *)0x0;
  if (0 < *(int *)(in_ECX + 8)) {
    puVar5 = (undefined4 *)(in_ECX + 0xc);
    do {
      piVar4 = (int *)*puVar5;
      iVar2 = (**(code **)(*piVar4 + 8))();
      iVar3 = (**(code **)(*piVar4 + 4))();
      if (iVar3 == 0x20) {
        if (iStack_c < iVar2) {
LAB_004ab80a:
          cVar1 = (**(code **)(*(int *)*puVar5 + 0x14))(*(undefined4 *)(in_ECX + 4));
          if (cVar1 != '\0') {
            iStack_c = iVar2;
            piStack_8 = piVar4;
          }
        }
      }
      else if (iStack_c <= iVar2) goto LAB_004ab80a;
      iStack_4 = iStack_4 + 1;
      puVar5 = puVar5 + 1;
      piVar4 = piStack_8;
    } while (iStack_4 < *(int *)(in_ECX + 8));
  }
  return piVar4;
}

