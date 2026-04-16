/*
 * Decompiled function
 * Entry address: 0x1488d6c
 * Signature: undefined FUN_01488d6c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01484f7c @ 0x1484f7c | (global)
 * CALLEE: FUN_0148971c @ 0x148971c | (global)
 * CALLEE: ? @ (ram, 0x10011040, 4) | (global)
 * CALLEE: AtlHresultFromLastError @ 0x148503c | ATL
 * CALLEE: ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> @ 0x14889dc | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
 * CALLEE: ? @ (ram, 0x10011194, 4) | (global)
 * CALLEE: ? @ (ram, 0x10011048, 4) | (global)
 * CALLEE: _AtlVerifyStackAvailable @ 0x1484edc | ATL::_ATL_SAFE_ALLOCA_IMPL
 * CALLEE: Allocate @ 0x148896c | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
 * CALLEE: FUN_014853cc @ 0x14853cc | (global)
 * CALLEE: ? @ (ram, 0x1001103c, 4) | (global)
 * CALLEE: ? @ (ram, 0x10011084, 4) | (global)
 * CALLEE: FUN_01484f8c @ 0x1484f8c | (global)
 * CALLEE: ? @ (ram, 0x10011178, 4) | (global)
 * CALLEE: ? @ (ram, 0x1001117c, 4) | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: bool | bool
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_01488d6c(undefined4 param_1,undefined1 *param_2,int *param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  undefined1 *puStack_1b0;
  undefined4 *puStack_1ac;
  ulong uStack_1a8;
  undefined1 *puStack_1a0;
  undefined4 uStack_19c;
  undefined1 *puStack_198;
  undefined4 uStack_194;
  undefined1 *puStack_190;
  undefined1 *puStack_18c;
  int iStack_188;
  undefined1 *puStack_184;
  undefined1 *puStack_180;
  int iStack_17c;
  undefined1 *puStack_178;
  undefined1 *puStack_174;
  ulong uStack_170;
  int iStack_16c;
  int iStack_168;
  int iStack_164;
  int iStack_160;
  int iStack_15c;
  int iStack_158;
  int iStack_154;
  long lStack_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  ulong uStack_144;
  int iStack_140;
  int iStack_13c;
  int iStack_138;
  undefined1 *puStack_134;
  int iStack_130;
  CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> aCStack_12c [4];
  ulong uStack_128;
  undefined1 auStack_124 [276];
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  
  if ((param_3 == (int *)0x0) || (param_4 == (undefined4 *)0x0)) {
    return -0x7fffbffd;
  }
  *param_3 = 0;
  *param_4 = 0;
  uStack_194 = 0x1488da2;
  uStack_10 = FUN_01484f7c();
  uStack_194 = 0x1488db0;
  FUN_0148971c();
  uStack_194 = 0x104;
  puStack_198 = auStack_124;
  uStack_19c = param_1;
  puStack_1a0 = (undefined1 *)0x1488dc6;
  iStack_130 = (*_DAT_10011040)();
  if (iStack_130 == 0) {
    puStack_1a0 = (undefined1 *)0x1488dda;
    lStack_150 = ATL::AtlHresultFromLastError();
    puStack_1a0 = (undefined1 *)0x1488deb;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_12c);
    return lStack_150;
  }
  if (iStack_130 == 0x104) {
    iStack_154 = -0x7ff8ff86;
    puStack_1a0 = (undefined1 *)0x1488e17;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_12c);
    return iStack_154;
  }
  puStack_134 = (undefined1 *)0x0;
  puStack_1a0 = auStack_124;
  puStack_134 = (undefined1 *)(*_DAT_10011194)();
  if (param_2 != (undefined1 *)0x0) {
    puStack_8 = param_2;
    if (param_2 == (undefined1 *)0x0) {
      uStack_170 = 0;
    }
    else {
      uStack_1a8 = 0x1488e6e;
      iVar2 = (*_DAT_10011048)();
      uStack_128 = iVar2 * 2 + 2;
      if ((int)uStack_128 < 0x401) {
        uStack_1a8 = 0x1488e90;
        bVar1 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(uStack_128);
        if (!bVar1) goto LAB_01488ebf;
        puStack_178 = (undefined1 *)&puStack_1a0;
        puStack_174 = (undefined1 *)&puStack_1a0;
      }
      else {
LAB_01488ebf:
        uStack_1a8 = 0x1488ed1;
        puStack_178 = ATL::_ATL_SAFE_ALLOCA_IMPL::
                      CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::Allocate
                                (aCStack_12c,uStack_128);
      }
      uStack_1a8 = uStack_128;
      puStack_1ac = (undefined4 *)puStack_8;
      puStack_1b0 = puStack_178;
      uStack_170 = FUN_014853cc();
    }
    uStack_144 = uStack_170;
    if (uStack_170 == 0) {
      iStack_158 = -0x7ff8fff2;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_12c);
      return iStack_158;
    }
    uStack_1a8 = 0x1488f3a;
    iStack_140 = (*_DAT_1001103c)();
    if (0x10d < (uint)(iStack_130 + iStack_140)) {
      iStack_15c = -0x7fffbffb;
      uStack_1a8 = 0x1488f68;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_12c);
      return iStack_15c;
    }
    uStack_1a8 = uStack_144;
    puStack_1ac = (undefined4 *)(auStack_124 + iStack_130);
    puStack_1b0 = (undefined1 *)0x1488f8e;
    (*_DAT_10011084)();
  }
  puStack_c = auStack_124;
  if (puStack_c == (undefined1 *)0x0) {
    iStack_17c = 0;
    goto LAB_01489048;
  }
  uStack_1a8 = 0x1488fb6;
  iVar2 = (*_DAT_1001103c)();
  uStack_128 = iVar2 + 1;
  if (uStack_128 * 2 < 0x401) {
    uStack_1a8 = 0x1488fdc;
    bVar1 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(uStack_128 * 2);
    if (!bVar1) goto LAB_0148900d;
    puStack_184 = (undefined1 *)&puStack_1a0;
    puStack_180 = (undefined1 *)&puStack_1a0;
  }
  else {
LAB_0148900d:
    uStack_1a8 = 0x1489021;
    puStack_184 = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
                  Allocate(aCStack_12c,uStack_128 << 1);
  }
  uStack_1a8 = uStack_128;
  puStack_1ac = (undefined4 *)puStack_c;
  puStack_1b0 = puStack_184;
  iStack_17c = FUN_01484f8c();
LAB_01489048:
  iStack_13c = iStack_17c;
  if (iStack_17c == 0) {
    iStack_160 = -0x7ff8fff2;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_12c);
    return iStack_160;
  }
  uStack_1a8 = iStack_17c;
  puStack_1ac = (undefined4 *)0x148908e;
  iStack_138 = (*_DAT_10011178)();
  if (iStack_138 < 0) {
    uStack_14c = _DAT_10011548;
    uStack_148 = DAT_1001154c;
    if ((undefined1 *)0x104 < puStack_134 + (5 - (int)auStack_124)) {
      iStack_164 = -0x7fffbffb;
      puStack_1ac = (undefined4 *)0x14890e6;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_12c);
      return iStack_164;
    }
    puStack_1ac = &uStack_14c;
    puStack_1b0 = puStack_134;
    (*_DAT_10011084)();
    puStack_c = auStack_124;
    if (puStack_c == (undefined1 *)0x0) {
      iStack_188 = 0;
    }
    else {
      iVar2 = (*_DAT_1001103c)(puStack_c);
      uStack_128 = iVar2 + 1;
      if ((uStack_128 * 2 < 0x401) &&
         (bVar1 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(uStack_128 * 2), bVar1)) {
        puStack_190 = (undefined1 *)&puStack_1b0;
        puStack_18c = (undefined1 *)&puStack_1b0;
      }
      else {
        puStack_190 = ATL::_ATL_SAFE_ALLOCA_IMPL::
                      CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::Allocate
                                (aCStack_12c,uStack_128 << 1);
      }
      iStack_188 = FUN_01484f8c(puStack_190,puStack_c,uStack_128,uStack_10);
    }
    iStack_13c = iStack_188;
    if (iStack_188 == 0) {
      iStack_168 = -0x7ff8fff2;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_12c);
      return iStack_168;
    }
    iStack_138 = (*_DAT_10011178)(iStack_188,param_4);
  }
  if (-1 < iStack_138) {
    puStack_1ac = (undefined4 *)iStack_13c;
    puStack_1b0 = (undefined1 *)0x148921f;
    iVar2 = (*_DAT_1001117c)();
    *param_3 = iVar2;
    if (*param_3 == 0) {
      iStack_138 = -0x7ff8fff2;
    }
  }
  iStack_16c = iStack_138;
  puStack_1ac = (undefined4 *)0x148924d;
  ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
  ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_12c);
  return iStack_16c;
}

