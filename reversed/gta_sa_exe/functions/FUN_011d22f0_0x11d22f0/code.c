/*
 * Decompiled function
 * Entry address: 0x11d22f0
 * Signature: undefined FUN_011d22f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a3ec0 @ 0x12a3ec0 | (global)
 * CALLEE: _atol @ 0x115d302 | (global)
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_011d22f0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  long lVar1;
  undefined4 uStack_88;
  char acStack_84 [128];
  
  if (param_4 != 0) {
    uStack_88 = 0x80;
    FUN_012a3ec0(param_2,0x10,acStack_84,&uStack_88);
    lVar1 = _atol(acStack_84);
    if ((lVar1 != 0) && (lVar1 != param_4)) {
      return 0;
    }
  }
  if (param_3 != 0) {
    uStack_88 = 0x80;
    FUN_012a3ec0(param_2,0xf,acStack_84,&uStack_88);
    lVar1 = _atol(acStack_84);
    if ((lVar1 != 0) && (lVar1 != param_3)) {
      return 0;
    }
  }
  return 1;
}

