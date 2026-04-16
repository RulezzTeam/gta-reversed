/*
 * Decompiled function
 * Entry address: 0x12a95f0
 * Signature: undefined FUN_012a95f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012432b0 @ 0x12432b0 | (global)
 * CALLEE: FUN_012a9b90 @ 0x12a9b90 | (global)
 * CALLEE: const_iterator::operator!= @ 0x12432d0 | const_iterator
 * CALLEE: FUN_012a75d0 @ 0x12a75d0 | (global)
 * CALLEE: FUN_012a9bc0 @ 0x12a9bc0 | (global)
 * CALLEE: const_iterator::operator== @ 0x1243920 | const_iterator
 * CALLEE: FUN_012a96b0 @ 0x12a96b0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4
FUN_012a95f0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            int param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  FUN_012432b0();
  FUN_012432b0();
  uStack_8 = *param_1;
  while( true ) {
    cVar1 = const_iterator__operator__(&param_2);
    if (cVar1 == '\0') {
      return 0;
    }
    uVar2 = FUN_012a75d0();
    puVar3 = (undefined4 *)FUN_012a9bc0(auStack_18,*param_3,param_4,uVar2);
    uStack_c = *puVar3;
    cVar1 = const_iterator__operator__(&param_4);
    if ((cVar1 == '\0') &&
       (iStack_10 = FUN_012a96b0(uStack_8,param_2,uStack_c,param_4,param_5), iStack_10 == param_5))
    break;
    FUN_012a9b90(auStack_14,0);
  }
  *param_1 = uStack_8;
  *param_3 = uStack_c;
  return 1;
}

