/*
 * Decompiled function
 * Entry address: 0xe3d560
 * Signature: undefined FUN_00e3d560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3cb90 @ 0xe3cb90 | (global)
 * CALLEE: const_iterator::operator!= @ 0x12432d0 | const_iterator
 * CALLEE: FUN_012a75d0 @ 0x12a75d0 | (global)
 * CALLEE: FUN_00e3d5c0 @ 0xe3d5c0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

undefined4 *
FUN_00e3d560(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  while (cVar1 = const_iterator__operator__(&param_3), cVar1 != '\0') {
    uVar3 = param_4[1];
    uVar2 = *param_4;
    FUN_012a75d0(uVar2,uVar3);
    cVar1 = FUN_00e3d5c0(uVar2,uVar3);
    if (cVar1 != '\0') break;
    FUN_00e3cb90();
  }
  *param_1 = param_2;
  return param_1;
}

