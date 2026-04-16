/*
 * Decompiled function
 * Entry address: 0x1490752
 * Signature: undefined ___sbh_heap_init(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10011120, 4) | (global)
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___sbh_heap_init
   
   Library: Visual Studio 2003 Release */

undefined4 ___sbh_heap_init(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  _DAT_10015f48 = (*_DAT_10011120)(_DAT_10015f5c,0,0x140);
  if (_DAT_10015f48 == 0) {
    return 0;
  }
  _DAT_10015f40 = 0;
  _DAT_10015f44 = 0;
  _DAT_10015f50 = _DAT_10015f48;
  _DAT_10015f4c = uVar1;
  _DAT_10015f54 = 0x10;
  return 1;
}

