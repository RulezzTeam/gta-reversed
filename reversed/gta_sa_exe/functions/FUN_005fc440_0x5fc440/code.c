/*
 * Decompiled function
 * Entry address: 0x5fc440
 * Signature: undefined FUN_005fc440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005fc200 @ 0x5fc200 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 */

void FUN_005fc440(void)

{
  undefined4 *in_ECX;
  int *piVar1;
  int iVar2;
  
  piVar1 = in_ECX + 4;
  iVar2 = 8;
  do {
    if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar1)(1);
    }
    *piVar1 = 0;
    piVar1 = piVar1 + 5;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  piVar1 = in_ECX + 0x2c;
  iVar2 = 8;
  do {
    if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar1)(1);
    }
    *piVar1 = 0;
    piVar1 = piVar1 + 5;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_005fc200(in_ECX[1],*in_ECX);
  return;
}

