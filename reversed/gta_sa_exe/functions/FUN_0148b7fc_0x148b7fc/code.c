/*
 * Decompiled function
 * Entry address: 0x148b7fc
 * Signature: undefined FUN_0148b7fc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01484f7c @ 0x1484f7c | (global)
 * CALLEE: FUN_0148971c @ 0x148971c | (global)
 * CALLEE: ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> @ 0x14889dc | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
 * CALLEE: ? @ (ram, 0x10011048, 4) | (global)
 * CALLEE: _AtlVerifyStackAvailable @ 0x1484edc | ATL::_ATL_SAFE_ALLOCA_IMPL
 * CALLEE: Allocate @ 0x148896c | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
 * CALLEE: FUN_014853cc @ 0x14853cc | (global)
 * CALLEE: FUN_014856cc @ 0x14856cc | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0148b7fc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined1 *puStack_50;
  undefined1 *puStack_4c;
  int iStack_48;
  undefined1 *puStack_44;
  undefined1 *puStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> aCStack_2c [4];
  ulong uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_18;
  int iStack_14;
  void *pvStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  uStack_c = 0x10010bb8;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  uStack_20 = FUN_01484f7c();
  FUN_0148971c();
  uStack_8 = 0;
  if ((param_3 != 0) && (param_4 != 0)) {
    iStack_18 = param_3;
    if (param_3 == 0) {
      iStack_3c = 0;
    }
    else {
      iVar2 = (*_DAT_10011048)(param_3);
      uStack_28 = iVar2 * 2 + 2;
      if (((int)uStack_28 < 0x401) &&
         (bVar1 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(uStack_28), bVar1)) {
        puStack_44 = (undefined1 *)&puStack_50;
        puStack_40 = (undefined1 *)&puStack_50;
      }
      else {
        puStack_44 = ATL::_ATL_SAFE_ALLOCA_IMPL::
                     CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::Allocate
                               (aCStack_2c,uStack_28);
      }
      iStack_3c = FUN_014853cc(puStack_44,iStack_18,uStack_28,uStack_20);
    }
    iStack_14 = iStack_3c;
    iStack_18 = param_4;
    if (param_4 == 0) {
      iStack_48 = 0;
    }
    else {
      iVar2 = (*_DAT_10011048)(param_4);
      uStack_28 = iVar2 * 2 + 2;
      if (((int)uStack_28 < 0x401) &&
         (bVar1 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(uStack_28), bVar1)) {
        puStack_50 = (undefined1 *)&puStack_50;
        puStack_4c = (undefined1 *)&puStack_50;
      }
      else {
        puStack_50 = ATL::_ATL_SAFE_ALLOCA_IMPL::
                     CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::Allocate
                               (aCStack_2c,uStack_28);
      }
      iStack_48 = FUN_014853cc(puStack_50,iStack_18,uStack_28,uStack_20);
    }
    iStack_24 = iStack_48;
    if ((iStack_14 == 0) || (iStack_48 == 0)) {
      uStack_34 = 0x8007000e;
      uStack_8 = 0xffffffff;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_2c);
    }
    else {
      uStack_38 = FUN_014856cc(param_2,iStack_14,iStack_48,0);
      uStack_8 = 0xffffffff;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_2c);
      uStack_34 = uStack_38;
    }
    ExceptionList = pvStack_10;
    return uStack_34;
  }
  uStack_30 = 0x80070057;
  uStack_8 = 0xffffffff;
  ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
  ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_2c);
  ExceptionList = pvStack_10;
  return uStack_30;
}

