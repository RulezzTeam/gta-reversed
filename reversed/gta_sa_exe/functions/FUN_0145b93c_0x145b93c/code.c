/*
 * Decompiled function
 * Entry address: 0x145b93c
 * Signature: undefined FUN_0145b93c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145a90c @ 0x145a90c | (global)
 * CALLEE: const_iterator::operator!= @ 0x145fc8c | const_iterator
 * CALLEE: FUN_0145a92c @ 0x145a92c | (global)
 * CALLEE: FUN_01457ddc @ 0x1457ddc | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 *
FUN_0145b93c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  
  while (cVar1 = const_iterator__operator__(&param_3), cVar1 != '\0') {
    uVar2 = *param_4;
    FUN_0145a92c(uVar2);
    cVar1 = FUN_01457ddc(uVar2);
    if (cVar1 != '\0') break;
    FUN_0145a90c();
  }
  *param_1 = param_2;
  return param_1;
}

