/*
 * Decompiled function
 * Entry address: 0x1484acc
 * Signature: undefined FUN_01484acc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01487a4c @ 0x1487a4c | (global)
 * CALLEE: FUN_0148526c @ 0x148526c | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_014850dc @ 0x14850dc | (global)
 * CALLEE: FUN_01484f7c @ 0x1484f7c | (global)
 * CALLEE: FUN_0148971c @ 0x148971c | (global)
 * CALLEE: FUN_0148501c @ 0x148501c | (global)
 * CALLEE: ? @ (ram, 0x10011040, 4) | (global)
 * CALLEE: AtlHresultFromLastError @ 0x148503c | ATL
 * CALLEE: ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> @ 0x14889dc | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
 * CALLEE: ? @ (ram, 0x1001103c, 4) | (global)
 * CALLEE: _AtlVerifyStackAvailable @ 0x1484edc | ATL::_ATL_SAFE_ALLOCA_IMPL
 * CALLEE: Allocate @ 0x148896c | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
 * CALLEE: FUN_01484f8c @ 0x1484f8c | (global)
 * CALLEE: FUN_0148507c @ 0x148507c | (global)
 * CALLEE: ? @ (ram, 0x10011038, 4) | (global)
 * CALLEE: ocscpy @ 0x1484fec | (global)
 * CALLEE: FUN_01484fdc @ 0x1484fdc | (global)
 * CALLEE: FUN_014855ac @ 0x14855ac | (global)
 * CALLEE: FUN_0148599c @ 0x148599c | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: wchar_t[524] | wchar_t[524
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_01484acc(int *param_1,undefined4 param_2,int param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  int iStack_9b4;
  undefined1 *puStack_9b0;
  int iStack_9ac;
  undefined1 *puStack_9a8;
  int iStack_9a4;
  undefined1 *puStack_9a0;
  undefined1 *puStack_99c;
  int iStack_998;
  int iStack_994;
  int iStack_990;
  int iStack_98c;
  int iStack_988;
  int iStack_984;
  long lStack_980;
  int iStack_97c;
  int iStack_978;
  wchar_t awStack_974 [524];
  wchar_t awStack_55c [520];
  int iStack_14c;
  int iStack_148;
  undefined4 uStack_144;
  int iStack_140;
  int iStack_13c;
  undefined1 auStack_138 [20];
  CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> aCStack_124 [4];
  int iStack_120;
  undefined1 auStack_11c [264];
  undefined4 uStack_14;
  int iStack_10;
  undefined1 *puStack_c;
  
  puStack_9a8 = (undefined1 *)0x1484ae0;
  FUN_01487a4c();
  if (param_4 != (int *)0x0) {
    for (; *param_4 != 0; param_4 = param_4 + 2) {
      puStack_9a8 = (undefined1 *)param_4[1];
      iStack_9ac = *param_4;
      puStack_9b0 = auStack_138;
      iStack_9b4 = 0x1484b07;
      FUN_0148526c();
    }
  }
  puStack_9a8 = auStack_138;
  iStack_9ac = 0x1484b24;
  iStack_97c = (**(code **)(*param_1 + 0x14))();
  iStack_140 = iStack_97c;
  if (iStack_97c < 0) {
    iStack_9ac = 0x1484b4a;
    FUN_014850dc();
    return iStack_97c;
  }
  iStack_9ac = 0x1484b5a;
  uStack_14 = FUN_01484f7c();
  iStack_9ac = 0x1484b68;
  FUN_0148971c();
  iStack_9ac = 0x1484b72;
  iStack_9b4 = FUN_0148501c();
  iStack_9ac = 0x104;
  puStack_9b0 = auStack_11c;
  iStack_10 = iStack_9b4;
  iStack_13c = (*_DAT_10011040)();
  if (iStack_13c == 0) {
    lStack_980 = ATL::AtlHresultFromLastError();
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_124);
    FUN_014850dc();
    return lStack_980;
  }
  if (iStack_13c != 0x104) {
    puStack_c = auStack_11c;
    if (puStack_c == (undefined1 *)0x0) {
      iStack_998 = 0;
    }
    else {
      iStack_120 = (*_DAT_1001103c)(puStack_c);
      iStack_120 = iStack_120 + 1;
      if (((uint)(iStack_120 * 2) < 0x401) &&
         (bVar1 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(iStack_120 * 2), bVar1)) {
        puStack_9a0 = (undefined1 *)&iStack_9b4;
        puStack_99c = (undefined1 *)&iStack_9b4;
      }
      else {
        puStack_9a0 = ATL::_ATL_SAFE_ALLOCA_IMPL::
                      CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::Allocate
                                (aCStack_124,iStack_120 << 1);
      }
      iStack_998 = FUN_01484f8c(puStack_9a0,puStack_c,iStack_120,uStack_14);
    }
    iStack_14c = iStack_998;
    if (iStack_998 != 0) {
      FUN_0148507c(awStack_55c,iStack_998);
      if ((iStack_10 == 0) || (iVar2 = (*_DAT_10011038)(0), iStack_10 == iVar2)) {
        awStack_974[0] = L'\"';
        ocscpy(awStack_974 + 1,awStack_55c);
        iStack_978 = FUN_01484fdc(awStack_974);
        awStack_974[iStack_978] = L'\"';
        awStack_974[iStack_978 + 1] = L'\0';
        iStack_148 = FUN_0148526c(auStack_138,0x10011390,awStack_974);
      }
      else {
        iStack_148 = FUN_0148526c(auStack_138,0x10011390,awStack_55c);
      }
      if (iStack_148 < 0) {
        iStack_98c = iStack_148;
        ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
        ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_124);
        FUN_014850dc();
      }
      else {
        iStack_990 = FUN_0148526c(auStack_138,0x10011378,awStack_55c);
        iStack_148 = iStack_990;
        if (iStack_990 < 0) {
          ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
          ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_124);
          FUN_014850dc();
          iStack_98c = iStack_990;
        }
        else {
          uStack_144 = 0x10011364;
          if (param_3 == 0) {
            iStack_9a4 = FUN_0148599c(auStack_138,iStack_14c,param_2,0x10011364);
          }
          else {
            iStack_9a4 = FUN_014855ac(auStack_138,iStack_14c,param_2,0x10011364);
          }
          iStack_140 = iStack_9a4;
          iStack_994 = iStack_9a4;
          ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
          ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_124);
          FUN_014850dc();
          iStack_98c = iStack_994;
        }
      }
      return iStack_98c;
    }
    iStack_988 = -0x7ff8fff2;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_124);
    FUN_014850dc();
    return iStack_988;
  }
  iStack_984 = -0x7ff8ff86;
  ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
  ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_124);
  FUN_014850dc();
  return iStack_984;
}

