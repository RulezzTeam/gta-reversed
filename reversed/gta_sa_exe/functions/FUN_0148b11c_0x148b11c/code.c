/*
 * Decompiled function
 * Entry address: 0x148b11c
 * Signature: undefined FUN_0148b11c(void)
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
 * CALLEE: FUN_0148b61c @ 0x148b61c | (global)
 * CALLEE: FUN_0148b7fc @ 0x148b7fc | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: undefined1 * | undefined1
 * TYPE: long | long
 * TYPE: wchar_t[524] | wchar_t[524
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0148b11c(int *param_1,int param_2,int param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  int iStack_9cc;
  undefined1 *puStack_9c8;
  int iStack_9c4;
  undefined1 *puStack_9c0;
  int iStack_9bc;
  undefined1 *puStack_9b8;
  undefined1 *puStack_9b4;
  int iStack_9b0;
  undefined1 *puStack_9ac;
  undefined1 *puStack_9a8;
  int iStack_9a4;
  int iStack_9a0;
  int iStack_99c;
  int iStack_998;
  int iStack_994;
  int iStack_990;
  int iStack_98c;
  long lStack_988;
  int iStack_984;
  int iStack_980;
  wchar_t awStack_97c [524];
  wchar_t awStack_564 [520];
  int iStack_154;
  int iStack_150;
  undefined4 uStack_14c;
  int iStack_148;
  int iStack_144;
  undefined1 auStack_140 [20];
  CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> aCStack_12c [4];
  int iStack_128;
  undefined1 auStack_124 [268];
  undefined4 uStack_18;
  int iStack_14;
  undefined1 *puStack_10;
  int iStack_c;
  
  puStack_9c0 = (undefined1 *)0x148b130;
  FUN_01487a4c();
  if (param_4 != (int *)0x0) {
    for (; *param_4 != 0; param_4 = param_4 + 2) {
      puStack_9c0 = (undefined1 *)param_4[1];
      iStack_9c4 = *param_4;
      puStack_9c8 = auStack_140;
      iStack_9cc = 0x148b157;
      FUN_0148526c();
    }
  }
  puStack_9c0 = auStack_140;
  iStack_9c4 = 0x148b174;
  iStack_984 = (**(code **)(*param_1 + 0x14))();
  iStack_148 = iStack_984;
  if (iStack_984 < 0) {
    iStack_9c4 = 0x148b19a;
    FUN_014850dc();
    return iStack_984;
  }
  iStack_9c4 = 0x148b1aa;
  uStack_18 = FUN_01484f7c();
  iStack_9c4 = 0x148b1b8;
  FUN_0148971c();
  iStack_9c4 = 0x148b1c2;
  iStack_9cc = FUN_0148501c();
  iStack_9c4 = 0x104;
  puStack_9c8 = auStack_124;
  iStack_14 = iStack_9cc;
  iStack_144 = (*_DAT_10011040)();
  if (iStack_144 == 0) {
    lStack_988 = ATL::AtlHresultFromLastError();
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_12c);
    FUN_014850dc();
    return lStack_988;
  }
  if (iStack_144 != 0x104) {
    puStack_10 = auStack_124;
    if (puStack_10 == (undefined1 *)0x0) {
      iStack_9a4 = 0;
    }
    else {
      iStack_128 = (*_DAT_1001103c)(puStack_10);
      iStack_128 = iStack_128 + 1;
      if (((uint)(iStack_128 * 2) < 0x401) &&
         (bVar1 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(iStack_128 * 2), bVar1)) {
        puStack_9ac = (undefined1 *)&iStack_9cc;
        puStack_9a8 = (undefined1 *)&iStack_9cc;
      }
      else {
        puStack_9ac = ATL::_ATL_SAFE_ALLOCA_IMPL::
                      CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::Allocate
                                (aCStack_12c,iStack_128 << 1);
      }
      iStack_9a4 = FUN_01484f8c(puStack_9ac,puStack_10,iStack_128,uStack_18);
    }
    iStack_154 = iStack_9a4;
    if (iStack_9a4 != 0) {
      FUN_0148507c(awStack_564,iStack_9a4);
      if ((iStack_14 == 0) || (iVar2 = (*_DAT_10011038)(0), iStack_14 == iVar2)) {
        awStack_97c[0] = L'\"';
        ocscpy(awStack_97c + 1,awStack_564);
        iStack_980 = FUN_01484fdc(awStack_97c);
        awStack_97c[iStack_980] = L'\"';
        awStack_97c[iStack_980 + 1] = L'\0';
        iStack_150 = FUN_0148526c(auStack_140,0x10011390,awStack_97c);
      }
      else {
        iStack_150 = FUN_0148526c(auStack_140,0x10011390,awStack_564);
      }
      if (-1 < iStack_150) {
        iStack_998 = FUN_0148526c(auStack_140,0x10011378,awStack_564);
        iStack_150 = iStack_998;
        if (-1 < iStack_998) {
          uStack_14c = 0x10011364;
          puStack_10 = (undefined1 *)param_2;
          if (param_2 == 0) {
            iStack_9b0 = 0;
          }
          else {
            iStack_128 = (*_DAT_1001103c)(param_2);
            iStack_128 = iStack_128 + 1;
            if (((uint)(iStack_128 * 2) < 0x401) &&
               (bVar1 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(iStack_128 * 2), bVar1)
               ) {
              puStack_9b8 = (undefined1 *)&iStack_9cc;
              puStack_9b4 = (undefined1 *)&iStack_9cc;
            }
            else {
              puStack_9b8 = ATL::_ATL_SAFE_ALLOCA_IMPL::
                            CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::Allocate
                                      (aCStack_12c,iStack_128 << 1);
            }
            iStack_9b0 = FUN_01484f8c(puStack_9b8,puStack_10,iStack_128,uStack_18);
          }
          iStack_c = iStack_9b0;
          if (iStack_9b0 == 0) {
            iStack_99c = -0x7ff8fff2;
            ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
            ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_12c);
            FUN_014850dc();
          }
          else {
            if (param_3 == 0) {
              iStack_9bc = FUN_0148b7fc(auStack_140,iStack_154,iStack_9b0,uStack_14c);
            }
            else {
              iStack_9bc = FUN_0148b61c(auStack_140,iStack_154,iStack_9b0,uStack_14c);
            }
            iStack_148 = iStack_9bc;
            iStack_9a0 = iStack_9bc;
            ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
            ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_12c);
            FUN_014850dc();
            iStack_99c = iStack_9a0;
          }
          return iStack_99c;
        }
        ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
        ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_12c);
        FUN_014850dc();
        return iStack_998;
      }
      iStack_994 = iStack_150;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_12c);
      FUN_014850dc();
      return iStack_994;
    }
    iStack_990 = -0x7ff8fff2;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_12c);
    FUN_014850dc();
    return iStack_990;
  }
  iStack_98c = -0x7ff8ff86;
  ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
  ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_12c);
  FUN_014850dc();
  return iStack_98c;
}

