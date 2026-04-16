/*
 * Decompiled function
 * Entry address: 0x14abd8c
 * Signature: undefined FUN_014abd8c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memcmp @ 0x14b0e1c | (global)
 * TYPE: int | int
 * TYPE: void * | void
 */

undefined4 FUN_014abd8c(void *param_1)

{
  int iVar1;
  int iStack_8;
  
  iStack_8 = 0;
  while( true ) {
    if (0xf < iStack_8) {
      return 0;
    }
    iVar1 = _memcmp((void *)(iStack_8 * 8 + 0x41bc20),param_1,8);
    if (iVar1 == 0) break;
    iStack_8 = iStack_8 + 1;
  }
  return 1;
}

