/*
 * Decompiled function
 * Entry address: 0x681850
 * Signature: undefined FUN_00681850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_00681850(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  do {
    puVar1 = *(undefined4 **)(in_ECX + iVar2 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    *(undefined4 *)(in_ECX + iVar2 * 4) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 5);
  piVar3 = (int *)(in_ECX + 0x14);
  iVar2 = 6;
  do {
    if ((undefined4 *)*piVar3 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar3)(1);
    }
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

