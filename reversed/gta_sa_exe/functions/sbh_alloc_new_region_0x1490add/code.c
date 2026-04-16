/*
 * Decompiled function
 * Entry address: 0x1490add
 * Signature: undefined ___sbh_alloc_new_region(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10011128, 4) | (global)
 * CALLEE: ? @ (ram, 0x10011120, 4) | (global)
 * CALLEE: ? @ (ram, 0x10011110, 4) | (global)
 * CALLEE: ? @ (ram, 0x10011124, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___sbh_alloc_new_region
   
   Library: Visual Studio 2003 Release */

undefined4 * ___sbh_alloc_new_region(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (_DAT_10015f44 == _DAT_10015f54) {
    iVar2 = (*_DAT_10011128)(_DAT_10015f5c,0,_DAT_10015f48,(_DAT_10015f54 * 5 + 0x50) * 4);
    if (iVar2 == 0) {
      return (undefined4 *)0x0;
    }
    _DAT_10015f54 = _DAT_10015f54 + 0x10;
    _DAT_10015f48 = iVar2;
  }
  puVar1 = (undefined4 *)(_DAT_10015f48 + _DAT_10015f44 * 0x14);
  iVar2 = (*_DAT_10011120)(_DAT_10015f5c,8,0x41c4);
  puVar1[4] = iVar2;
  if (iVar2 != 0) {
    iVar2 = (*_DAT_10011110)(0,0x100000,0x2000,4);
    puVar1[3] = iVar2;
    if (iVar2 != 0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      _DAT_10015f44 = _DAT_10015f44 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    (*_DAT_10011124)(_DAT_10015f5c,0,puVar1[4]);
  }
  return (undefined4 *)0x0;
}

