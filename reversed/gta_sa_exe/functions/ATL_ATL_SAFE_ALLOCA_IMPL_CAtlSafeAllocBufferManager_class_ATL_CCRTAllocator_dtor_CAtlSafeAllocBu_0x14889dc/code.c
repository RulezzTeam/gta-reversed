/*
 * Decompiled function
 * Entry address: 0x14889dc
 * Qualified namespace: ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
 * Class / struct (namespace): CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
 * Signature: void ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> * this)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01488a1c @ 0x1488a1c | (global)
 * TYPE: CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> * | CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
 * TYPE: undefined4 | undefined4
 */

/* Library Function - Single Match
    public: __thiscall ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class
   ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<class ATL::CCRTAllocator>(void)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

void __thiscall
ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
          (CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> *this)

{
  undefined4 uVar1;
  
  while (*(int *)this != 0) {
    uVar1 = *(undefined4 *)this;
    *(undefined4 *)this = **(undefined4 **)this;
    FUN_01488a1c(uVar1);
  }
  return;
}

