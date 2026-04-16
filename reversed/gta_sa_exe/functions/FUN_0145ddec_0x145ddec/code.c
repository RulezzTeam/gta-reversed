/*
 * Decompiled function
 * Entry address: 0x145ddec
 * Signature: undefined FUN_0145ddec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: const_iterator::operator!= @ 0x145fc8c | const_iterator
 * CALLEE: FUN_0145e0fc @ 0x145e0fc | (global)
 * CALLEE: _Rotate<> @ 0x145e10c | (global)
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_0145ddec(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 uStack_5;
  
  cVar1 = const_iterator__operator__(&param_2);
  if (cVar1 != '\0') {
    cVar1 = const_iterator__operator__(&param_3);
    if (cVar1 != '\0') {
      puVar2 = (undefined1 *)FUN_0145e0fc(&uStack_5,&param_1);
      _Rotate<>(param_1,param_2,param_3,*puVar2);
    }
  }
  return;
}

