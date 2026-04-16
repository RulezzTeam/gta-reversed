/*
 * Decompiled function
 * Entry address: 0x1024750
 * Signature: undefined FUN_01024750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00e3b2c0 @ 0xe3b2c0 | (global)
 * CALLEE: FUN_00e3c240 @ 0xe3c240 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_010245e0 @ 0x10245e0 | (global)
 * CALLEE: FUN_00e3b520 @ 0xe3b520 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_01024750(undefined4 param_1,int param_2)

{
  void *_Src;
  int *in_ECX;
  undefined1 auStack_280 [624];
  void *pvStack_10;
  undefined1 *puStack_c;
  uint uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c101a;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_00e3b2c0();
  uStack_8 = 1;
  _Src = (void *)(*in_ECX + 8 + param_2 * 400);
  FUN_00e3c240((int)_Src + 0x30,0x20);
  FUN_00e3c240((int)_Src + 0x50,0x20);
  FUN_00e3c240((int)_Src + 0x70,0x20);
  FUN_00e3c240((int)_Src + 0x90,0x20);
  FUN_00e3c240((int)_Src + 0xb0,0x20);
  FUN_00e3c240((int)_Src + 0xd0,0x20);
  FUN_00e3c240((int)_Src + 0xf0,0x20);
  FUN_00e3c240((int)_Src + 0x110,0x20);
  FUN_00e3c240((int)_Src + 0x130,0x20);
  FUN_00e3c240((int)_Src + 0x150,0x20);
  FUN_00e3c240((int)_Src + 0x170,0x20);
  _memcpy(auStack_280,_Src,0x30);
  FUN_010245e0(auStack_280);
  uStack_8 = uStack_8 & 0xffffff00;
  FUN_00e3b520();
  ExceptionList = pvStack_10;
  return param_1;
}

