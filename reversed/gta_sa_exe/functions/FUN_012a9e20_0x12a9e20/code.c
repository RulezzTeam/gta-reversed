/*
 * Decompiled function
 * Entry address: 0x12a9e20
 * Signature: undefined FUN_012a9e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memmove @ 0x115be10 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 */

void * FUN_012a9e20(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  pvVar2 = _memmove(param_3,param_1,iVar1 << 2);
  return (void *)((int)pvVar2 + iVar1 * 4);
}

