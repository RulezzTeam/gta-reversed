/*
 * Decompiled function
 * Entry address: 0x148c8ec
 * Signature: undefined FUN_0148c8ec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x148e8ac | (global)
 * CALLEE: _free @ 0x148eb48 | (global)
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0148c8ec(void)

{
  undefined4 uVar1;
  
  if (_DAT_100148ec == 0) {
    uVar1 = 0;
  }
  else {
    if (_DAT_100148d8 != (void *)0x0) {
      _memset(_DAT_100148d8,0,_DAT_100148e0);
      _free(_DAT_100148d8);
    }
    _DAT_100148ec = 0;
    _DAT_100148dc = 0;
    _DAT_100148e0 = 0;
    _DAT_100148e4 = 0;
    _DAT_100148e8 = 0;
    _DAT_100148d8 = (void *)0x0;
    uVar1 = 1;
  }
  return uVar1;
}

