/*
 * Decompiled function
 * Entry address: 0x1023460
 * Signature: undefined FUN_01023460(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_010212a0 @ 0x10212a0 | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: operator_new @ 0x115cedd | (global)
 * CALLEE: FUN_0116a2d0 @ 0x116a2d0 | (global)
 * CALLEE: FUN_01023060 @ 0x1023060 | (global)
 * CALLEE: _free @ 0x115ced8 | (global)
 * TYPE: void * | void
 * TYPE: char * | char
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01023460(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  char *_Str;
  size_t sVar2;
  void *_Memory;
  
  if (param_2 == 1) {
    _Str = (char *)FUN_010212a0(0x1b);
    sVar2 = _strlen(_Str);
    _Memory = operator_new(sVar2 + 0x101);
    if (_Memory == (void *)0x0) {
      uVar1 = 6;
    }
    else {
      FUN_0116a2d0(_Str,_Memory,s__TIMES__0153d41c,param_1);
      FUN_01023060(1,_Memory,0x40);
      _free(_Memory);
      uVar1 = 5;
    }
  }
  else {
    uVar1 = 6;
  }
  return uVar1;
}

