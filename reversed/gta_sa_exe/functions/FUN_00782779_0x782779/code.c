/*
 * Decompiled function
 * Entry address: 0x782779
 * Signature: undefined FUN_00782779(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00781ed0 @ 0x781ed0 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00782779(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_0087aee0;
  if ((undefined4 *)in_ECX[4] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[4])(1);
  }
  FUN_00781ed0();
  return;
}

