/*
 * Decompiled function
 * Entry address: 0x11685a0
 * Signature: undefined FUN_011685a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: _malloc @ 0x115b447 | (global)
 * CALLEE: FUN_01168290 @ 0x1168290 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

undefined4 FUN_011685a0(void *param_1)

{
  undefined4 uVar1;
  
  if (DAT_01422ad4 == 1) {
    uVar1 = 1;
  }
  else {
    _memcpy(&PTR_DAT_01422a80,param_1,0x40);
    if ((short)PTR_DAT_01422a80 == 0x5a4d) {
      DAT_01422ac8 = DAT_01422abc;
      DAT_01422ac0 = _malloc(DAT_01422abc);
      if (DAT_01422ac0 == (void *)0x0) {
        uVar1 = 0;
      }
      else {
        _memcpy(DAT_01422ac0,param_1,DAT_01422ac8);
        uVar1 = FUN_01168290();
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

