/*
 * Decompiled function
 * Entry address: 0x784ab3
 * Signature: undefined FUN_00784ab3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00781ed0 @ 0x781ed0 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00784ab3(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_0087b0e0;
  if ((undefined4 *)in_ECX[10] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[10])(1);
  }
  FUN_00781ed0();
  return;
}

