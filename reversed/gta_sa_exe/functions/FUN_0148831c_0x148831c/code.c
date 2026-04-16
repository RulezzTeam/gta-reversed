/*
 * Decompiled function
 * Entry address: 0x148831c
 * Signature: undefined FUN_0148831c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148a72c @ 0x148a72c | (global)
 * CALLEE: FUN_014887ec @ 0x14887ec | (global)
 * CALLEE: FID_conflict:_AfxIsEqualGUID @ 0x1487f2c | (global)
 * CALLEE: allocator<char> @ 0x1487abc | std::allocator<char>
 * CALLEE: ? @ (ram, 0x100111b4, 4) | (global)
 * CALLEE: FUN_014896ac @ 0x14896ac | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ (ram, 0x100111bc, 4) | (global)
 * CALLEE: FUN_01484f7c @ 0x1484f7c | (global)
 * CALLEE: FUN_0148971c @ 0x148971c | (global)
 * CALLEE: ? @ (ram, 0x10011048, 4) | (global)
 * CALLEE: _AtlVerifyStackAvailable @ 0x1484edc | ATL::_ATL_SAFE_ALLOCA_IMPL
 * CALLEE: Allocate @ 0x148896c | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
 * CALLEE: FUN_014853cc @ 0x14853cc | (global)
 * CALLEE: ? @ (ram, 0x10011084, 4) | (global)
 * CALLEE: ? @ (ram, 0x10011080, 4) | (global)
 * CALLEE: FUN_014887cc @ 0x14887cc | (global)
 * CALLEE: FUN_01486f6c @ 0x1486f6c | (global)
 * CALLEE: ? @ (ram, 0x1001101c, 4) | (global)
 * CALLEE: Close @ 0x1486ebc | ATL::CRegKey
 * CALLEE: FUN_01486e7c @ 0x1486e7c | (global)
 * CALLEE: FUN_01486e0c @ 0x1486e0c | (global)
 * CALLEE: ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> @ 0x14889dc | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: int[2] | int[2
 * TYPE: ulong | ulong
 * TYPE: undefined1 * | undefined1
 * TYPE: bool | bool
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0148831c(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined1 *puStack_17c;
  undefined1 *puStack_178;
  int iStack_174;
  int *piStack_170;
  int *piStack_16c;
  int *piStack_168;
  int *piStack_164;
  int iStack_160;
  int iStack_15c;
  int iStack_158;
  int iStack_154;
  int iStack_150;
  undefined1 auStack_14c [128];
  int aiStack_cc [2];
  int iStack_c4;
  CRegKey aCStack_c0 [4];
  undefined1 auStack_bc [132];
  int iStack_38;
  CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> aCStack_34 [4];
  ulong uStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_24;
  allocator<char> aaStack_20 [4];
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_180 = 0x148832d;
  FUN_0148a72c();
  if (param_2 == (int *)0x0) {
    iStack_150 = 0;
    uStack_180 = 0x1488345;
    FUN_014887ec();
  }
  else {
    uStack_180 = 0x10011928;
    uStack_184 = param_1;
    uStack_188 = 0x148835e;
    iVar3 = FID_conflict__AfxIsEqualGUID();
    if (iVar3 == 0) {
      uStack_180 = 0x148838a;
      uStack_180 = std::allocator<char>::allocator<char>(aaStack_20);
      uStack_184 = 0x10011538;
      uStack_188 = 1;
      uStack_18c = 0;
      uStack_190 = 0x10011918;
      iStack_18 = (*_DAT_100111b4)();
      if (iStack_18 < 0) {
        iStack_158 = 0;
        FUN_014887ec();
        iStack_150 = iStack_158;
      }
      else {
        iStack_18 = 0;
        for (piStack_1c = param_2; *piStack_1c != 0; piStack_1c = piStack_1c + 2) {
          puVar1 = (undefined4 *)piStack_1c[1];
          uStack_14 = *puVar1;
          uStack_10 = puVar1[1];
          uStack_c = puVar1[2];
          uStack_8 = puVar1[3];
          if (param_3 == 0) {
            if (*piStack_1c == 1) {
              piStack_16c = (int *)FUN_014896ac();
              (**(code **)(*piStack_16c + 0x18))(piStack_16c,param_1,1,&uStack_14);
            }
            else {
              piStack_170 = (int *)FUN_014896ac();
              (**(code **)(*piStack_170 + 0x20))(piStack_170,param_1,1,&uStack_14);
            }
          }
          else {
            if (*piStack_1c == 1) {
              piStack_164 = (int *)FUN_014896ac();
              iStack_18 = (**(code **)(*piStack_164 + 0x14))(piStack_164,param_1,1,&uStack_14);
            }
            else {
              piStack_168 = (int *)FUN_014896ac();
              iStack_18 = (**(code **)(*piStack_168 + 0x1c))(piStack_168,param_1,1,&uStack_14);
            }
            if (iStack_18 < 0) {
              iStack_15c = iStack_18;
              FUN_014887ec();
              return iStack_15c;
            }
          }
        }
        if (param_3 == 0) {
          (*_DAT_100111bc)(param_1,auStack_bc,0x40);
          uStack_2c = FUN_01484f7c();
          FUN_0148971c();
          puStack_24 = auStack_bc;
          if (puStack_24 == (undefined1 *)0x0) {
            iStack_174 = 0;
          }
          else {
            iVar3 = (*_DAT_10011048)(puStack_24);
            uStack_30 = iVar3 * 2 + 2;
            if (((int)uStack_30 < 0x401) &&
               (bVar2 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(uStack_30), bVar2)) {
              puStack_17c = (undefined1 *)&uStack_190;
              puStack_178 = (undefined1 *)&uStack_190;
            }
            else {
              puStack_17c = ATL::_ATL_SAFE_ALLOCA_IMPL::
                            CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::Allocate
                                      (aCStack_34,uStack_30);
            }
            iStack_174 = FUN_014853cc(puStack_17c,puStack_24,uStack_30,uStack_2c);
          }
          iStack_38 = iStack_174;
          if (iStack_174 != 0) {
            (*_DAT_10011084)(auStack_14c,0x10011530);
            (*_DAT_10011080)(auStack_14c,iStack_38);
            (*_DAT_10011080)(auStack_14c,0x10011518);
            FUN_014887cc(0x80000000);
            FUN_0148971c();
            aiStack_cc[0] = 0;
            uVar6 = 0x20019;
            puVar5 = auStack_14c;
            uVar4 = FUN_014896ac(puVar5,0x20019);
            iStack_c4 = FUN_01486f6c(uVar4,puVar5,uVar6);
            if (iStack_c4 == 0) {
              uVar4 = FUN_014896ac(0,0,0,aiStack_cc,0,0,0,0,0,0,0);
              iStack_c4 = (*_DAT_1001101c)(uVar4);
              ATL::CRegKey::Close(aCStack_c0);
              if ((iStack_c4 == 0) && (aiStack_cc[0] == 0)) {
                FUN_01486e7c(auStack_14c);
              }
            }
            (*_DAT_10011084)(auStack_14c,0x10011530);
            (*_DAT_10011080)(auStack_14c,iStack_38);
            (*_DAT_10011080)(auStack_14c,0x10011500);
            uVar6 = 0x20019;
            puVar5 = auStack_14c;
            uVar4 = FUN_014896ac(puVar5,0x20019);
            iStack_c4 = FUN_01486f6c(uVar4,puVar5,uVar6);
            if (iStack_c4 == 0) {
              uVar4 = FUN_014896ac(0,0,0,aiStack_cc,0,0,0,0,0,0,0);
              iStack_c4 = (*_DAT_1001101c)(uVar4);
              ATL::CRegKey::Close(aCStack_c0);
              if ((iStack_c4 == 0) && (aiStack_cc[0] == 0)) {
                FUN_01486e7c(auStack_14c);
              }
            }
            FUN_01486e0c();
            FUN_01486e0c();
          }
          ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
          ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_34);
        }
        iStack_160 = 0;
        FUN_014887ec();
        iStack_150 = iStack_160;
      }
    }
    else {
      iStack_154 = 0;
      uStack_180 = 0x1488377;
      FUN_014887ec();
      iStack_150 = iStack_154;
    }
  }
  return iStack_150;
}

