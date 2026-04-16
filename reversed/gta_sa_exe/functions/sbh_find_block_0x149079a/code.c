/*
 * Decompiled function
 * Entry address: 0x149079a
 * Signature: undefined ___sbh_find_block(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___sbh_find_block
   
   Library: Visual Studio 2003 Release */

uint ___sbh_find_block(int param_1)

{
  uint uVar1;
  
  uVar1 = _DAT_10015f48;
  while( true ) {
    if (_DAT_10015f48 + _DAT_10015f44 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}

