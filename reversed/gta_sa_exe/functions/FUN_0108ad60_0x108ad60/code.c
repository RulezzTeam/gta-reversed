/*
 * Decompiled function
 * Entry address: 0x108ad60
 * Signature: undefined FUN_0108ad60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memmove @ 0x115be10 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_0108ad60(void *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _memmove((void *)(param_3 + iVar1 * -4),param_1,iVar1 << 2);
  return;
}

