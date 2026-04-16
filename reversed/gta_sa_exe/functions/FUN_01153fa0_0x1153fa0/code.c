/*
 * Decompiled function
 * Entry address: 0x1153fa0
 * Signature: undefined FUN_01153fa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: FUN_0114d2c0 @ 0x114d2c0 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01153fa0(int param_1,void *param_2)

{
  undefined1 auStack_414 [4];
  undefined4 uStack_410;
  undefined1 auStack_40c [1028];
  undefined4 uStack_8;
  
  uStack_8 = 4;
  if (param_1 == 0) {
    uStack_410 = 2;
  }
  else {
    FUN_0115b460(auStack_40c,param_1);
    _memset(auStack_414,0,4);
    uStack_410 = FUN_0114d2c0(5,auStack_40c,0x400,auStack_414,&uStack_8);
    if (param_2 != (void *)0x0) {
      _memcpy(param_2,auStack_414,4);
    }
  }
  return uStack_410;
}

