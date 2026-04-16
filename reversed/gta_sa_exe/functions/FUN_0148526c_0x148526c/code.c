/*
 * Decompiled function
 * Entry address: 0x148526c
 * Signature: undefined FUN_0148526c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148541c @ 0x148541c | (global)
 * CALLEE: FUN_01484f7c @ 0x1484f7c | (global)
 * CALLEE: FUN_0148971c @ 0x148971c | (global)
 * CALLEE: ? @ (ram, 0x10011048, 4) | (global)
 * CALLEE: _AtlVerifyStackAvailable @ 0x1484edc | ATL::_ATL_SAFE_ALLOCA_IMPL
 * CALLEE: Allocate @ 0x148896c | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
 * CALLEE: FUN_014853cc @ 0x14853cc | (global)
 * CALLEE: ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> @ 0x14889dc | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
 * CALLEE: FUN_0148542c @ 0x148542c | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0148526c(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined1 *puStack_40;
  undefined1 *puStack_3c;
  int iStack_38;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> aCStack_24 [4];
  ulong uStack_20;
  undefined4 uStack_1c;
  int iStack_14;
  void *pvStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  uStack_c = 0x100109f8;
  pvStack_10 = ExceptionList;
  if ((param_2 != 0) && (param_3 != 0)) {
    ExceptionList = &pvStack_10;
    FUN_0148541c();
    uStack_1c = FUN_01484f7c();
    FUN_0148971c();
    uStack_8 = 0;
    iStack_14 = param_2;
    if (param_2 == 0) {
      iStack_38 = 0;
    }
    else {
      iVar2 = (*_DAT_10011048)(param_2);
      uStack_20 = iVar2 * 2 + 2;
      if (((int)uStack_20 < 0x401) &&
         (bVar1 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(uStack_20), bVar1)) {
        puStack_40 = (undefined1 *)&puStack_40;
        puStack_3c = (undefined1 *)&puStack_40;
      }
      else {
        puStack_40 = ATL::_ATL_SAFE_ALLOCA_IMPL::
                     CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::Allocate
                               (aCStack_24,uStack_20);
      }
      iStack_38 = FUN_014853cc(puStack_40,iStack_14,uStack_20,uStack_1c);
    }
    iStack_2c = iStack_38;
    if (iStack_38 == 0) {
      uStack_30 = 0x8007000e;
      uStack_8 = 0xffffffff;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_24);
    }
    else {
      iStack_28 = FUN_0148542c(iStack_38,param_3);
      FUN_0148541c();
      uStack_34 = (iStack_28 != 0) - 1 & 0x8007000e;
      uStack_8 = 0xffffffff;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_24);
      uStack_30 = uStack_34;
    }
    ExceptionList = pvStack_10;
    return uStack_30;
  }
  return 0x80070057;
}

