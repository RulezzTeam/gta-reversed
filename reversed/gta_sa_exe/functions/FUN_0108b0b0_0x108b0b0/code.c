/*
 * Decompiled function
 * Entry address: 0x108b0b0
 * Signature: undefined FUN_0108b0b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memcmp @ 0x115c5b0 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 */

undefined4 FUN_0108b0b0(void *param_1)

{
  int iVar1;
  int iStack_8;
  
  iStack_8 = 0;
  while( true ) {
    if (0xf < iStack_8) {
      return 0;
    }
    iVar1 = _memcmp(&PTR_DAT_0149b9a8 + iStack_8 * 2,param_1,8);
    if (iVar1 == 0) break;
    iStack_8 = iStack_8 + 1;
  }
  return 1;
}

