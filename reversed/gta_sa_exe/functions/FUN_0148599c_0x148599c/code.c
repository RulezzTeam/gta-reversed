/*
 * Decompiled function
 * Entry address: 0x148599c
 * Signature: undefined FUN_0148599c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01484f7c @ 0x1484f7c | (global)
 * CALLEE: FUN_0148971c @ 0x148971c | (global)
 * CALLEE: ? @ (ram, 0x10011048, 4) | (global)
 * CALLEE: _AtlVerifyStackAvailable @ 0x1484edc | ATL::_ATL_SAFE_ALLOCA_IMPL
 * CALLEE: Allocate @ 0x148896c | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
 * CALLEE: FUN_014853cc @ 0x14853cc | (global)
 * CALLEE: ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> @ 0x14889dc | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
 * CALLEE: FUN_014856cc @ 0x14856cc | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: ulong | ulong
 * TYPE: void * | void
 * TYPE: undefined2 | undefined2
 * TYPE: bool | bool
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0148599c(undefined4 param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined1 *puStack_3c;
  undefined1 *puStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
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
  ExceptionList = &pvStack_10;
  uStack_1c = FUN_01484f7c();
  FUN_0148971c();
  uStack_8 = 0;
  iStack_14 = param_4;
  if (param_4 == 0) {
    iStack_34 = 0;
    goto LAB_01485a50;
  }
  iVar2 = (*_DAT_10011048)(param_4);
  uStack_20 = iVar2 * 2 + 2;
  if ((int)uStack_20 < 0x401) {
    bVar1 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(uStack_20);
    if (!bVar1) goto LAB_01485a29;
    puStack_3c = (undefined1 *)&puStack_3c;
    puStack_38 = (undefined1 *)&puStack_3c;
  }
  else {
LAB_01485a29:
    puStack_3c = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
                 Allocate(aCStack_24,uStack_20);
  }
  iStack_34 = FUN_014853cc(puStack_3c,iStack_14,uStack_20,uStack_1c);
LAB_01485a50:
  iStack_28 = iStack_34;
  if (iStack_34 == 0) {
    uStack_2c = 0x8007000e;
    uStack_8 = 0xffffffff;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_24);
  }
  else {
    uStack_30 = FUN_014856cc(param_2,param_3,iStack_34,0);
    uStack_8 = 0xffffffff;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_24);
    uStack_2c = uStack_30;
  }
  ExceptionList = pvStack_10;
  return uStack_2c;
}

