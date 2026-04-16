/*
 * Decompiled function
 * Entry address: 0x14863cc
 * Signature: undefined FUN_014863cc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01484f7c @ 0x1484f7c | (global)
 * CALLEE: FUN_0148971c @ 0x148971c | (global)
 * CALLEE: ? @ (ram, 0x10011048, 4) | (global)
 * CALLEE: _AtlVerifyStackAvailable @ 0x1484edc | ATL::_ATL_SAFE_ALLOCA_IMPL
 * CALLEE: Allocate @ 0x148896c | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
 * CALLEE: FUN_014853cc @ 0x14853cc | (global)
 * CALLEE: ? @ (ram, 0x1001103c, 4) | (global)
 * CALLEE: FUN_0148631c @ 0x148631c | (global)
 * CALLEE: ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> @ 0x14889dc | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
 * TYPE: undefined4 | undefined4
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: bool | bool
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_014863cc(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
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
  if (param_1 != 0) {
    ExceptionList = &pvStack_10;
    uStack_1c = FUN_01484f7c();
    FUN_0148971c();
    uStack_8 = 0;
    iStack_14 = param_1;
    if (param_1 == 0) {
      uStack_34 = 0;
    }
    else {
      iVar2 = (*_DAT_10011048)(param_1);
      uStack_20 = iVar2 * 2 + 2;
      if (((int)uStack_20 < 0x401) &&
         (bVar1 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(uStack_20), bVar1)) {
        puStack_3c = (undefined1 *)&puStack_3c;
        puStack_38 = (undefined1 *)&puStack_3c;
      }
      else {
        puStack_3c = ATL::_ATL_SAFE_ALLOCA_IMPL::
                     CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::Allocate
                               (aCStack_24,uStack_20);
      }
      uStack_34 = FUN_014853cc(puStack_3c,iStack_14,uStack_20,uStack_1c);
    }
    uStack_28 = uStack_34;
    uVar3 = (*_DAT_1001103c)(uStack_34);
    uStack_2c = FUN_0148631c(uStack_28,uVar3);
    uStack_8 = 0xffffffff;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_24);
    ExceptionList = pvStack_10;
    return uStack_2c;
  }
  return 0;
}

