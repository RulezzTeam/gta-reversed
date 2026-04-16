/*
 * Decompiled function
 * Entry address: 0x14856cc
 * Signature: undefined FUN_014856cc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01484f7c @ 0x1484f7c | (global)
 * CALLEE: FUN_0148971c @ 0x148971c | (global)
 * CALLEE: FUN_01485afc @ 0x1485afc | (global)
 * CALLEE: ? @ (ram, 0x10011048, 4) | (global)
 * CALLEE: _AtlVerifyStackAvailable @ 0x1484edc | ATL::_ATL_SAFE_ALLOCA_IMPL
 * CALLEE: Allocate @ 0x148896c | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
 * CALLEE: FUN_014853cc @ 0x14853cc | (global)
 * CALLEE: ~CTempBuffer<> @ 0x14896dc | (global)
 * CALLEE: ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> @ 0x14889dc | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
 * CALLEE: ? @ (ram, 0x10011064, 4) | (global)
 * CALLEE: AtlHresultFromLastError @ 0x148503c | ATL
 * CALLEE: ? @ (ram, 0x10011060, 4) | (global)
 * CALLEE: ? @ (ram, 0x1001105c, 4) | (global)
 * CALLEE: ? @ (ram, 0x10011058, 4) | (global)
 * CALLEE: FUN_014896bc @ 0x14896bc | (global)
 * CALLEE: FUN_014896ac @ 0x14896ac | (global)
 * CALLEE: FUN_0148e1bc @ 0x148e1bc | (global)
 * CALLEE: FUN_01485b2c @ 0x1485b2c | (global)
 * CALLEE: ? @ (ram, 0x10011054, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: void * | void
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_014856cc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_ECX;
  undefined1 *puStack_470;
  int iStack_468;
  long lStack_454;
  CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> aCStack_40 [4];
  ulong uStack_3c;
  undefined4 uStack_38;
  int iStack_30;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  undefined1 *puStack_14;
  void *pvStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  iStack_8 = 0xffffffff;
  uStack_c = 0x10010a33;
  pvStack_10 = ExceptionList;
  puStack_14 = &stack0xfffffb84;
  ExceptionList = &pvStack_10;
  uStack_38 = FUN_01484f7c();
  FUN_0148971c();
  iStack_8 = 0;
  FUN_01485afc(in_ECX);
  FUN_0148971c();
  iStack_8._0_1_ = 1;
  iStack_18 = param_1;
  if (param_1 == 0) {
    iStack_468 = 0;
    goto LAB_014857c9;
  }
  iVar2 = (*_DAT_10011048)(param_1);
  uStack_3c = iVar2 * 2 + 2;
  if ((int)uStack_3c < 0x401) {
    bVar1 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(uStack_3c);
    if (!bVar1) goto LAB_01485799;
    puStack_470 = &stack0xfffffb84;
    puStack_14 = &stack0xfffffb84;
  }
  else {
LAB_01485799:
    puStack_470 = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
                  Allocate(aCStack_40,uStack_3c);
  }
  iStack_468 = FUN_014853cc(puStack_470,iStack_18,uStack_3c,uStack_38);
LAB_014857c9:
  iStack_1c = iStack_468;
  if (iStack_468 == 0) {
    iStack_8 = (uint)iStack_8._1_3_ << 8;
    ~CTempBuffer<>();
    iStack_8 = 0xffffffff;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_40);
    lStack_454 = -0x7ff8fff2;
  }
  else {
    iStack_24 = (*_DAT_10011064)(iStack_468,0,2);
    if (iStack_24 == 0) {
      lStack_454 = ATL::AtlHresultFromLastError();
    }
    else {
      iVar2 = (*_DAT_10011060)(iStack_24,param_2,param_3);
      if (iVar2 == 0) {
        lStack_454 = ATL::AtlHresultFromLastError();
      }
      else {
        iVar3 = (*_DAT_1001105c)(iStack_24,iVar2);
        if (iVar3 == 0) {
          lStack_454 = ATL::AtlHresultFromLastError();
        }
        else {
          iStack_30 = (*_DAT_10011058)(iStack_24,iVar2);
          iStack_8 = CONCAT31(iStack_8._1_3_,2);
          iStack_20 = iVar3;
          FUN_014896bc(iStack_30 + 1);
          iStack_8._0_1_ = 1;
          iStack_8._1_3_ = 0;
          iVar2 = FUN_014896ac();
          if (iVar2 == 0) {
            lStack_454 = -0x7ff8fff2;
          }
          else {
            uVar4 = FUN_014896ac(iStack_20,iStack_30);
            FUN_0148e1bc(uVar4);
            iVar2 = FUN_014896ac();
            *(undefined1 *)(iVar2 + iStack_30) = 0;
            uVar4 = FUN_014896ac(param_4);
            lStack_454 = FUN_01485b2c(uVar4,param_4);
          }
        }
      }
    }
    if (iStack_24 != 0) {
      (*_DAT_10011054)(iStack_24);
    }
    iStack_8 = (uint)iStack_8._1_3_ << 8;
    ~CTempBuffer<>();
    iStack_8 = 0xffffffff;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_40);
  }
  ExceptionList = pvStack_10;
  return lStack_454;
}

