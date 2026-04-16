/*
 * Decompiled function
 * Entry address: 0x148503c
 * Qualified namespace: ATL
 * Class / struct (namespace): ATL
 * Signature: long AtlHresultFromLastError(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1001104c, 4) | (global)
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    long __cdecl ATL::AtlHresultFromLastError(void)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug */

long __cdecl ATL::AtlHresultFromLastError(void)

{
  undefined4 uStack_c;
  
  uStack_c = (*_DAT_1001104c)();
  if (0 < (int)uStack_c) {
    uStack_c = uStack_c & 0xffff | 0x80070000;
  }
  return uStack_c;
}

