/*
 * Decompiled function
 * Entry address: 0x14882fc
 * Signature: undefined _IsEqualGUID(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memcmp @ 0x148ea0c | (global)
 * TYPE: int | int
 * TYPE: void * | void
 */

/* Library Function - Single Match
    _IsEqualGUID
   
   Library: Visual Studio 2003 Debug */

bool _IsEqualGUID(void *param_1,void *param_2)

{
  int iVar1;
  
  iVar1 = _memcmp(param_1,param_2,0x10);
  return iVar1 == 0;
}

