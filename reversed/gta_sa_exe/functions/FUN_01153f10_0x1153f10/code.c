/*
 * Decompiled function
 * Entry address: 0x1153f10
 * Signature: undefined FUN_01153f10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: FUN_0114d2c0 @ 0x114d2c0 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01153f10(int param_1,void *param_2)

{
  undefined1 auStack_414 [8];
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined1 auStack_404 [1024];
  
  uStack_408 = 8;
  if (param_1 == 0) {
    uStack_40c = 2;
  }
  else {
    FUN_0115b460(auStack_404,param_1);
    uStack_40c = FUN_0114d2c0(4,auStack_404,0x400,auStack_414,&uStack_408);
    if (param_2 != (void *)0x0) {
      _memcpy(param_2,auStack_414,4);
    }
  }
  return uStack_40c;
}

