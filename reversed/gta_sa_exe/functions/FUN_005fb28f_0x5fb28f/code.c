/*
 * Decompiled function
 * Entry address: 0x5fb28f
 * Signature: undefined FUN_005fb28f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_005fb28f(void)

{
  undefined4 *unaff_EBX;
  int *piVar1;
  int iVar2;
  
  piVar1 = unaff_EBX + 0x7c;
  iVar2 = 8;
  do {
    if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar1)(1);
    }
    *piVar1 = 0;
    piVar1 = piVar1 + 5;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  (*(code *)**(undefined4 **)unaff_EBX[0xa3])(*unaff_EBX,0);
  return;
}

