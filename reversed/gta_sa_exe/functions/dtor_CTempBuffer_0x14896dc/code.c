/*
 * Decompiled function
 * Entry address: 0x14896dc
 * Signature: undefined ~CTempBuffer<>(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FreeHeap @ 0x1489acc | (global)
 * TYPE: int * | int
 */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall ATL::CTempBuffer<char,128,class
   ATL::CCRTAllocator>::~CTempBuffer<char,128,class ATL::CCRTAllocator>(void)
    public: __thiscall ATL::CTempBuffer<unsigned char,128,class
   ATL::CCRTAllocator>::~CTempBuffer<unsigned char,128,class ATL::CCRTAllocator>(void)
    public: __thiscall ATL::CTempBuffer<wchar_t,10,class
   ATL::CCRTAllocator>::~CTempBuffer<wchar_t,10,class ATL::CCRTAllocator>(void)
    public: __thiscall ATL::CTempBuffer<wchar_t,128,class
   ATL::CCRTAllocator>::~CTempBuffer<wchar_t,128,class ATL::CCRTAllocator>(void)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

void ~CTempBuffer<>(void)

{
  int *in_ECX;
  
  if ((int *)*in_ECX != in_ECX + 1) {
    FreeHeap();
  }
  return;
}

