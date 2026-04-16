/*
 * Decompiled function
 * Entry address: 0x1168630
 * Signature: undefined FUN_01168630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: _free @ 0x115b39d | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01168630(void)

{
  undefined4 uVar1;
  
  if (DAT_01422ad4 == 0) {
    uVar1 = 0;
  }
  else {
    if (DAT_01422ac0 != (void *)0x0) {
      _memset(DAT_01422ac0,0,DAT_01422ac8);
      _free(DAT_01422ac0);
    }
    DAT_01422ad4 = 0;
    DAT_01422ac4 = 0;
    DAT_01422ac8 = 0;
    DAT_01422acc = 0;
    DAT_01422ad0 = 0;
    DAT_01422ac0 = (void *)0x0;
    uVar1 = 1;
  }
  return uVar1;
}

