/*
 * Decompiled function
 * Entry address: 0x12a4c80
 * Signature: undefined FUN_012a4c80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x115c14d | (global)
 * CALLEE: ? @ (ram, 0x15575e6, 4) | (global)
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: uint | uint
 */

void * FUN_012a4c80(uint param_1)

{
  void *_Memory;
  int iVar1;
  undefined1 auStack_8 [4];
  
  _Memory = operator_new(param_1);
  iVar1 = (*DAT_015575e6)(_Memory,param_1,0x40,auStack_8);
  if (iVar1 == 0) {
    _free(_Memory);
    _Memory = (void *)0x0;
  }
  return _Memory;
}

