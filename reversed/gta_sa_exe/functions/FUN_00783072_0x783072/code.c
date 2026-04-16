/*
 * Decompiled function
 * Entry address: 0x783072
 * Signature: undefined FUN_00783072(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00781ed0 @ 0x781ed0 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00783072(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_0087af30;
  if ((undefined4 *)in_ECX[4] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[4])(1);
  }
  if ((undefined4 *)in_ECX[8] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[8])(1);
  }
  if ((undefined4 *)in_ECX[9] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[9])(1);
  }
  FUN_00781ed0();
  return;
}

