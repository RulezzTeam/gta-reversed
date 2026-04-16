/*
 * Decompiled function
 * Entry address: 0x113f800
 * Signature: undefined FUN_0113f800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01243960 @ 0x1243960 | (global)
 * CALLEE: const_iterator::operator!= @ 0x12432d0 | const_iterator
 * CALLEE: FUN_0113f3e0 @ 0x113f3e0 | (global)
 * CALLEE: FUN_0113f850 @ 0x113f850 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 *
FUN_0113f800(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  
  while (cVar1 = const_iterator__operator__(&param_3), cVar1 != '\0') {
    uVar2 = *param_4;
    FUN_0113f3e0(uVar2);
    cVar1 = FUN_0113f850(uVar2);
    if (cVar1 != '\0') break;
    FUN_01243960();
  }
  *param_1 = param_2;
  return param_1;
}

