/*
 * Decompiled function
 * Entry address: 0x5f87a0
 * Signature: undefined FUN_005f87a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * TYPE: int | int
 */

void FUN_005f87a0(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  int *piVar3;
  
  iVar1 = FUN_0056e230(0xffffffff);
  if ((*(byte *)(iVar1 + 0x1e) & 4) != 0) {
    iVar1 = *in_ECX;
    if (((((in_ECX[1] == 0) ||
          (iVar2 = (**(code **)(**(int **)(in_ECX[1] + 0x10) + 4))(), iVar2 != 0x4d)) &&
         ((in_ECX[1] == 0 ||
          (iVar2 = (**(code **)(**(int **)(in_ECX[1] + 0x10) + 4))(), iVar2 != 0x36)))) &&
        ((iVar1 = *(int *)(iVar1 + 0x28), iVar2 = FUN_0056e210(0xffffffff), iVar2 == iVar1 ||
         ((((in_ECX[1] != 0 &&
            (iVar1 = (**(code **)(**(int **)(in_ECX[1] + 0x10) + 0x28))(), iVar1 != 0)) &&
           ((*(byte *)(iVar1 + 0x36) & 7) == 3)) &&
          ((iVar1 = FUN_005f7e80(iVar1), iVar1 != 0 &&
           (iVar1 = *(int *)(iVar1 + 0x28), iVar2 = FUN_0056e210(0xffffffff), iVar1 == iVar2))))))))
       && ((undefined4 *)in_ECX[1] != (undefined4 *)0x0)) {
      (*(code *)**(undefined4 **)in_ECX[1])(1);
      in_ECX[1] = 0;
      if ((undefined4 *)in_ECX[0xa5] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)in_ECX[0xa5])(1);
      }
      in_ECX[0xa5] = 0;
      piVar3 = in_ECX + 4;
      iVar1 = 8;
      do {
        if ((undefined4 *)*piVar3 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar3)(1);
        }
        *piVar3 = 0;
        piVar3 = piVar3 + 5;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      piVar3 = in_ECX + 0x2c;
      iVar1 = 8;
      do {
        if ((undefined4 *)*piVar3 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar3)(1);
        }
        *piVar3 = 0;
        piVar3 = piVar3 + 5;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return;
}

