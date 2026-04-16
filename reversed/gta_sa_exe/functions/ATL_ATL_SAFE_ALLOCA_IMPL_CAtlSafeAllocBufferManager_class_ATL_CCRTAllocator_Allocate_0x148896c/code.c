/*
 * Decompiled function
 * Entry address: 0x148896c
 * Qualified namespace: ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
 * Class / struct (namespace): CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
 * Signature: void * Allocate(CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> * this, ulong param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014889bc @ 0x14889bc | (global)
 * CALLEE: GetData @ 0x1489b2c | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::CAtlSafeAllocBufferNode
 * TYPE: CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> * | CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
 * TYPE: CAtlSafeAllocBufferNode * | CAtlSafeAllocBufferNode
 * TYPE: ulong | ulong
 * TYPE: void * | void
 */

/* Library Function - Single Match
    public: void * __thiscall ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class
   ATL::CCRTAllocator>::Allocate(unsigned long)
   
   Library: Visual Studio 2003 Debug */

void * __thiscall
ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::Allocate
          (CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> *this,ulong param_1)

{
  CAtlSafeAllocBufferNode *this_00;
  void *pvVar1;
  
  this_00 = (CAtlSafeAllocBufferNode *)FUN_014889bc(param_1 + 8);
  if (this_00 == (CAtlSafeAllocBufferNode *)0x0) {
    pvVar1 = (void *)0x0;
  }
  else {
    *(undefined4 *)this_00 = *(undefined4 *)this;
    *(CAtlSafeAllocBufferNode **)this = this_00;
    pvVar1 = CAtlSafeAllocBufferNode::GetData(this_00);
  }
  return pvVar1;
}

