/*
 * Decompiled function
 * Entry address: 0x6818a0
 * Signature: undefined FUN_006818a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

void FUN_006818a0(void)

{
  undefined4 *puVar1;
  char cVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  do {
    piVar4 = *(int **)(in_ECX + iVar3 * 4);
    if (piVar4 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar4 + 0x18))(*(undefined4 *)(in_ECX + 0x2c),2,0);
      if (cVar2 != '\0') {
        puVar1 = *(undefined4 **)(in_ECX + iVar3 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
        *(undefined4 *)(in_ECX + iVar3 * 4) = 0;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 5);
  piVar4 = (int *)(in_ECX + 0x14);
  iVar3 = 6;
  do {
    if ((int *)*piVar4 != (int *)0x0) {
      cVar2 = (**(code **)(*(int *)*piVar4 + 0x18))(*(undefined4 *)(in_ECX + 0x2c),2,0);
      if (cVar2 != '\0') {
        if ((undefined4 *)*piVar4 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar4)(1);
        }
        *piVar4 = 0;
      }
    }
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

