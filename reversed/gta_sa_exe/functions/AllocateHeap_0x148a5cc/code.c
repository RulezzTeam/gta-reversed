/*
 * Decompiled function
 * Entry address: 0x148a5cc
 * Signature: undefined AllocateHeap(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014889bc @ 0x14889bc | (global)
 * CALLEE: FUN_01489bec @ 0x1489bec | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* Library Function - Multiple Matches With Same Base Name
    private: void __thiscall ATL::CTempBuffer<char,128,class
   ATL::CCRTAllocator>::AllocateHeap(unsigned int)
    private: void __thiscall ATL::CTempBuffer<unsigned char,128,class
   ATL::CCRTAllocator>::AllocateHeap(unsigned int)
    private: void __thiscall ATL::CTempBuffer<wchar_t,10,class
   ATL::CCRTAllocator>::AllocateHeap(unsigned int)
    private: void __thiscall ATL::CTempBuffer<wchar_t,128,class
   ATL::CCRTAllocator>::AllocateHeap(unsigned int)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

void AllocateHeap(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = FUN_014889bc(param_1);
  if (iVar1 == 0) {
    FUN_01489bec(0x8007000e);
  }
  *in_ECX = iVar1;
  return;
}

