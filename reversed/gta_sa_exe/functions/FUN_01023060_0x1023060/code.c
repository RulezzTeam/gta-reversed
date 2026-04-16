/*
 * Decompiled function
 * Entry address: 0x1023060
 * Signature: undefined FUN_01023060(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_010212a0 @ 0x10212a0 | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: operator_new @ 0x115cedd | (global)
 * CALLEE: FUN_01169f00 @ 0x1169f00 | (global)
 * CALLEE: FUN_01169c90 @ 0x1169c90 | (global)
 * CALLEE: _free @ 0x115ced8 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 */

undefined4 FUN_01023060(undefined4 param_1,char *param_2,undefined4 param_3)

{
  char *_Str;
  size_t sVar1;
  void *_Memory;
  void *_Memory_00;
  undefined4 uVar2;
  
  _Str = (char *)FUN_010212a0(param_1);
  sVar1 = _strlen(_Str);
  _Memory = operator_new(sVar1 + 0x101);
  sVar1 = _strlen(param_2);
  _Memory_00 = operator_new(sVar1 + 0x101);
  FUN_01169f00(_Str,_Memory,s__CUSTOMER__013945d0,2);
  FUN_01169f00(param_2,_Memory_00,s__CUSTOMER__013945d0,2);
  uVar2 = FUN_01169c90(0,_Memory_00,_Memory,param_3);
  _free(_Memory);
  _free(_Memory_00);
  return uVar2;
}

