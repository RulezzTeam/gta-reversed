/*
 * Decompiled function
 * Entry address: 0x78492e
 * Signature: undefined FUN_0078492e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00781ed0 @ 0x781ed0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_0078492e(void)

{
  undefined4 *in_ECX;
  int iVar1;
  int *piVar2;
  
  *in_ECX = &PTR_FUN_0087b0d0;
  if ((undefined4 *)in_ECX[0xf] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0xf])(1);
  }
  if ((undefined4 *)in_ECX[0x10] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x10])(1);
  }
  piVar2 = in_ECX + 0x11;
  iVar1 = 4;
  do {
    if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar2)(1);
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_00781ed0();
  return;
}

