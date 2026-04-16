/*
 * Decompiled function
 * Entry address: 0x114c080
 * Signature: undefined FUN_0114c080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_012a5e38 @ 0x12a5e20 | (global)
 * CALLEE: operator_new @ 0x115cedd | (global)
 * CALLEE: FUN_0114c1f0 @ 0x114c1f0 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_0114c210 @ 0x114c210 | (global)
 * CALLEE: FUN_00d55fc0 @ 0xd55fc0 | (global)
 * CALLEE: _free @ 0x115ced8 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: int * | int
 */

undefined4 FUN_0114c080(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_160 [312];
  uint uStack_28;
  uint *puStack_24;
  int iStack_20;
  uint uStack_1c;
  undefined1 auStack_18 [4];
  uint *puStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c1b9b;
  pvStack_10 = ExceptionList;
  uStack_1c = 0;
  if (param_1 == 0) {
    uVar1 = 1;
  }
  else {
    if (param_2 == (int *)0x0) {
      param_2 = &iStack_20;
    }
    ExceptionList = &pvStack_10;
    thunk_FUN_012a5e38(0xb,auStack_18,4,&uStack_1c);
    puStack_14 = operator_new(uStack_1c);
    if (puStack_14 == (uint *)0x0) {
      uVar1 = 2;
    }
    else {
      iVar2 = thunk_FUN_012a5e38(0xb,puStack_14,uStack_1c,&uStack_1c);
      *param_2 = iVar2;
      if (*param_2 == 0) {
        puStack_24 = puStack_14;
        for (uStack_28 = 0; uStack_28 < *puStack_24; uStack_28 = uStack_28 + 1) {
          FUN_0114c1f0();
          uStack_8 = 0;
          _memcpy(auStack_160,puStack_24 + uStack_28 * 0x47 + 1,0x11c);
          FUN_0114c210(auStack_160);
          uStack_8 = 0xffffffff;
          FUN_00d55fc0();
        }
        _free(puStack_14);
        uVar1 = 0;
      }
      else {
        _free(puStack_14);
        uVar1 = 3;
      }
    }
  }
  ExceptionList = pvStack_10;
  return uVar1;
}

