/*
 * Decompiled function
 * Entry address: 0x12a9150
 * Signature: undefined FUN_012a9150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: const_iterator::operator!= @ 0x12432d0 | const_iterator
 * CALLEE: ? @ (stack, 0x10, 4) | (global)
 * CALLEE: FUN_012a91b0 @ 0x12a91b0 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 */

undefined4 *
FUN_012a9150(undefined4 *param_1,undefined4 param_2,undefined4 param_3,code *param_4,
            undefined4 param_5)

{
  char cVar1;
  undefined1 auStack_8 [4];
  
  while( true ) {
    cVar1 = const_iterator__operator__(&param_3);
    if (cVar1 == '\0') {
      *param_1 = param_3;
      return param_1;
    }
    cVar1 = (*param_4)(param_2,param_5);
    if (cVar1 != '\0') break;
    FUN_012a91b0(auStack_8,0);
  }
  *param_1 = param_2;
  return param_1;
}

