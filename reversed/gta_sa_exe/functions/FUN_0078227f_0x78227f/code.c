/*
 * Decompiled function
 * Entry address: 0x78227f
 * Signature: undefined FUN_0078227f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00781ed0 @ 0x781ed0 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_0078227f(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_0087aea0;
  if ((undefined4 *)in_ECX[7] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[7])(1);
  }
  FUN_00781ed0();
  return;
}

