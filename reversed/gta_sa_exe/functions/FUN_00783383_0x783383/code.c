/*
 * Decompiled function
 * Entry address: 0x783383
 * Signature: undefined FUN_00783383(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00781ed0 @ 0x781ed0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 */

void FUN_00783383(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_0087af40;
  if ((in_ECX[4] == 5) && (piVar1 = (int *)in_ECX[6], piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    in_ECX[6] = 0;
  }
  if ((in_ECX[4] == 4) && ((undefined4 *)in_ECX[6] != (undefined4 *)0x0)) {
    (*(code *)**(undefined4 **)in_ECX[6])(1);
  }
  FUN_00781ed0();
  return;
}

