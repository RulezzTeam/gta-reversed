/*
 * Decompiled function
 * Entry address: 0x783707
 * Signature: undefined FUN_00783707(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00781ed0 @ 0x781ed0 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00783707(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_0087af70;
  if ((undefined4 *)in_ECX[4] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[4])(1);
  }
  if ((undefined4 *)in_ECX[5] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[5])(1);
  }
  FUN_00781ed0();
  return;
}

