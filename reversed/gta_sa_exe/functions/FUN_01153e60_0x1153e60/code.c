/*
 * Decompiled function
 * Entry address: 0x1153e60
 * Signature: undefined FUN_01153e60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: FUN_0114d2c0 @ 0x114d2c0 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 */

undefined4 FUN_01153e60(int param_1,int param_2,undefined4 param_3,void *param_4)

{
  undefined1 auStack_81c [8];
  undefined4 uStack_814;
  undefined4 uStack_810;
  undefined1 auStack_80c [1024];
  undefined1 auStack_40c [1024];
  undefined4 uStack_c;
  
  uStack_810 = 8;
  if ((param_1 == 0) || (param_2 == 0)) {
    uStack_814 = 2;
  }
  else {
    FUN_0115b460(auStack_80c,param_1);
    FUN_0115b460(auStack_40c,param_2);
    uStack_c = param_3;
    uStack_814 = FUN_0114d2c0(3,auStack_80c,0x804,auStack_81c,&uStack_810);
    if (param_4 != (void *)0x0) {
      _memcpy(param_4,auStack_81c,4);
    }
  }
  return uStack_814;
}

