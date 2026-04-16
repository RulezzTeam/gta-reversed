/*
 * Decompiled function
 * Entry address: 0x63a690
 * Signature: undefined FUN_0063a690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

int FUN_0063a690(void)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  if (in_ECX[3] != 0) {
    iVar1 = (**(code **)(*in_ECX + 8))();
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*in_ECX + 8))();
      iVar1 = (**(code **)(*piVar2 + 0x10))();
      if (((((iVar1 == 0x2c0) || (iVar1 == 0x322)) || (iVar1 == 0x323)) ||
          (((iVar1 == 0x324 || (iVar1 == 0xcb)) ||
           ((iVar1 == 0x331 || ((iVar1 == 0x334 || (iVar1 == 0x330)))))))) ||
         ((iVar1 == 0x2cb ||
          (((((iVar1 == 0x2cf || (iVar1 == 0x327)) || (iVar1 == 0x325)) ||
            ((iVar1 == 0x328 || (iVar1 == 0x321)))) || ((iVar1 == 0x32c || (iVar1 == 0x32b)))))))) {
        return in_ECX[3];
      }
    }
  }
  return 0;
}

