/*
 * Decompiled function
 * Entry address: 0x1487d7c
 * Qualified namespace: ATL
 * Class / struct (namespace): ATL
 * Signature: void _AtlRaiseException(ulong param_1, ulong param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1001107c, 4) | (global)
 * TYPE: ulong | ulong
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void __cdecl ATL::_AtlRaiseException(unsigned long,unsigned long)
   
   Library: Visual Studio 2003 Debug */

void __cdecl ATL::_AtlRaiseException(ulong param_1,ulong param_2)

{
  (*_DAT_1001107c)(param_1,param_2,0,0);
  return;
}

