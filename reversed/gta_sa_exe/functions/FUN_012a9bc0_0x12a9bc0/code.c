/*
 * Decompiled function
 * Entry address: 0x12a9bc0
 * Signature: undefined FUN_012a9bc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_010219f0 @ 0x10219f0 | (global)
 * CALLEE: const_iterator::operator!= @ 0x12432d0 | const_iterator
 * CALLEE: FUN_012a75d0 @ 0x12a75d0 | (global)
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 * FUN_012a9bc0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  int *piVar2;
  
  while ((cVar1 = const_iterator__operator__(&param_3), cVar1 != '\0' &&
         (piVar2 = (int *)FUN_012a75d0(), *piVar2 != *param_4))) {
    FUN_010219f0();
  }
  *param_1 = param_2;
  return param_1;
}

