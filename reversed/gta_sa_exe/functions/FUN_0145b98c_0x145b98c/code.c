/*
 * Decompiled function
 * Entry address: 0x145b98c
 * Signature: undefined FUN_0145b98c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145a90c @ 0x145a90c | (global)
 * CALLEE: const_iterator::operator!= @ 0x145fc8c | const_iterator
 * CALLEE: allocator<> @ 0x145fe8c | (global)
 * CALLEE: FUN_0145a92c @ 0x145a92c | (global)
 * CALLEE: FUN_01457ddc @ 0x1457ddc | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

undefined4 * FUN_0145b98c(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  while (cVar1 = const_iterator__operator__(&stack0x0000000c), cVar1 != '\0') {
    uVar2 = allocator<>();
    FUN_0145a92c(uVar2);
    cVar1 = FUN_01457ddc(uVar2);
    if (cVar1 != '\0') break;
    FUN_0145a90c();
  }
  *param_1 = param_2;
  return param_1;
}

