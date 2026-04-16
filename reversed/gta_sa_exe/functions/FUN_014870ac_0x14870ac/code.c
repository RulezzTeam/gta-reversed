/*
 * Decompiled function
 * Entry address: 0x14870ac
 * Signature: undefined FUN_014870ac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01485dfc @ 0x1485dfc | (global)
 * CALLEE: FUN_014877bc @ 0x14877bc | (global)
 * CALLEE: FUN_01485cec @ 0x1485cec | (global)
 * CALLEE: FUN_01485d5c @ 0x1485d5c | (global)
 * CALLEE: FUN_0148771c @ 0x148771c | (global)
 * CALLEE: ? @ (ram, 0x1001103c, 4) | (global)
 * CALLEE: FUN_0148971c @ 0x148971c | (global)
 * CALLEE: FUN_014896fc @ 0x14896fc | (global)
 * CALLEE: FUN_014896ac @ 0x14896ac | (global)
 * CALLEE: ? @ (ram, 0x1001119c, 4) | (global)
 * CALLEE: ? @ (ram, 0x10011070, 4) | (global)
 * CALLEE: FUN_0148775c @ 0x148775c | (global)
 * CALLEE: ~CTempBuffer<> @ 0x14896dc | (global)
 * CALLEE: FUN_01484f7c @ 0x1484f7c | (global)
 * CALLEE: _AtlVerifyStackAvailable @ 0x1484edc | ATL::_ATL_SAFE_ALLOCA_IMPL
 * CALLEE: Allocate @ 0x148896c | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
 * CALLEE: FUN_01484f8c @ 0x1484f8c | (global)
 * CALLEE: ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> @ 0x14889dc | ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
 * CALLEE: ? @ (ram, 0x10011170, 4) | (global)
 * CALLEE: FUN_014876ec @ 0x14876ec | (global)
 * CALLEE: _memset @ 0x148e8ac | (global)
 * CALLEE: FUN_0148787c @ 0x148787c | (global)
 * CALLEE: ? @ (ram, 0x10011018, 4) | (global)
 * CALLEE: _HRESULT_FROM_WIN32 @ 0x1486dcc | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: ushort[2] | ushort[2
 * TYPE: ulong | ulong
 * TYPE: void * | void
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: byte * | byte
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_014870ac(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  void *_Dst;
  byte *pbVar5;
  uint uVar6;
  undefined4 uVar7;
  size_t _Size;
  undefined1 *puStack_128c;
  int iStack_1284;
  int iStack_1270;
  undefined4 uStack_1158;
  CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> aCStack_1154 [4];
  int iStack_1150;
  undefined4 uStack_114c;
  int iStack_1148;
  char *pcStack_1144;
  char *pcStack_113c;
  char *pcStack_1138;
  char *pcStack_1134;
  int iStack_1130;
  char acStack_1024 [4096];
  int iStack_24;
  ushort auStack_20 [2];
  ulong uStack_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  void *pvStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  uStack_c = 0x10010ab1;
  pvStack_10 = ExceptionList;
  puStack_14 = &stack0xffffed64;
  auStack_20[0] = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  ExceptionList = &pvStack_10;
  iStack_24 = FUN_01485dfc(acStack_1024);
  if (-1 < iStack_24) {
    iVar2 = FUN_014877bc(acStack_1024,auStack_20);
    if (iVar2 == 0) {
      iStack_24 = FUN_01485cec(0x20f);
    }
    else {
      FUN_01485d5c();
      iStack_24 = FUN_01485dfc(acStack_1024);
      if (-1 < iStack_24) {
        if (auStack_20[0] < 0x14) {
          if (auStack_20[0] == 0x13) {
            uStack_114c = FUN_01484f7c();
            FUN_0148971c();
            uStack_8 = 3;
            pcStack_1144 = acStack_1024;
            if (pcStack_1144 == (char *)0x0) {
              iStack_1284 = 0;
            }
            else {
              iStack_1150 = (*_DAT_1001103c)(pcStack_1144);
              iStack_1150 = iStack_1150 + 1;
              if (((uint)(iStack_1150 * 2) < 0x401) &&
                 (bVar1 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(iStack_1150 * 2),
                 bVar1)) {
                puStack_128c = &stack0xffffed64;
                puStack_14 = &stack0xffffed64;
              }
              else {
                puStack_128c = ATL::_ATL_SAFE_ALLOCA_IMPL::
                               CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::Allocate
                                         (aCStack_1154,iStack_1150 << 1);
              }
              iStack_1284 = FUN_01484f8c(puStack_128c,pcStack_1144,iStack_1150,uStack_114c);
            }
            iStack_1148 = iStack_1284;
            if (iStack_1284 == 0) {
              uStack_8 = 0xffffffff;
              ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
              ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_1154);
              ExceptionList = pvStack_10;
              return -0x7ff8fff2;
            }
            (*_DAT_10011170)(iStack_1284,0,0,&uStack_1158);
            uStack_1c = FUN_014876ec(param_2,uStack_1158);
            uStack_8 = 0xffffffff;
            ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
            ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(aCStack_1154);
          }
          else if (auStack_20[0] == 8) {
            uStack_1c = FUN_0148771c(param_2,acStack_1024,1);
          }
          else if (auStack_20[0] == 0x11) {
            uVar3 = (*_DAT_1001103c)(acStack_1024);
            if ((uVar3 & 1) != 0) {
              ExceptionList = pvStack_10;
              return -0x7fffbffb;
            }
            sVar4 = (int)uVar3 / 2;
            FUN_0148971c();
            uStack_8 = 5;
            FUN_014896fc(sVar4);
            uStack_8 = 4;
            iVar2 = FUN_014896ac();
            if (iVar2 == 0) {
              uStack_8 = 0xffffffff;
              ~CTempBuffer<>();
              ExceptionList = pvStack_10;
              return -0x7fffbffb;
            }
            iVar2 = 0;
            _Size = sVar4;
            _Dst = (void *)FUN_014896ac();
            _memset(_Dst,iVar2,_Size);
            for (iStack_1270 = 0; iStack_1270 < (int)uVar3; iStack_1270 = iStack_1270 + 1) {
              iVar2 = FUN_014896ac();
              pbVar5 = (byte *)(iVar2 + iStack_1270 / 2);
              uVar6 = FUN_0148787c(acStack_1024[iStack_1270]);
              *pbVar5 = *pbVar5 | (byte)((uVar6 & 0xff) <<
                                        (('\x01' - ((byte)iStack_1270 & 1)) * '\x04' & 0x1f));
            }
            uVar7 = FUN_014896ac(sVar4);
            uVar7 = FUN_014896ac(param_2,0,3,uVar7);
            uStack_1c = (*_DAT_10011018)(uVar7);
            uStack_8 = 0xffffffff;
            ~CTempBuffer<>();
          }
        }
        else if (auStack_20[0] == 0x4008) {
          iStack_1130 = (*_DAT_1001103c)(acStack_1024);
          iStack_1130 = iStack_1130 + 1;
          FUN_0148971c();
          uStack_8 = 1;
          FUN_014896fc(iStack_1130);
          uStack_8 = 0;
          iVar2 = FUN_014896ac();
          if (iVar2 == 0) {
            uStack_1c = 0xe;
          }
          else {
            pcStack_1134 = (char *)FUN_014896ac();
            pcStack_1138 = acStack_1024;
            iStack_1130 = 0;
            while (*pcStack_1138 != '\0') {
              pcStack_113c = (char *)(*_DAT_1001119c)(pcStack_1138);
              if ((*pcStack_1138 == '\\') && (*pcStack_113c == '0')) {
                *pcStack_1134 = '\0';
                pcStack_1134 = pcStack_1134 + 1;
                pcStack_1138 = (char *)(*_DAT_1001119c)(pcStack_113c);
              }
              else {
                *pcStack_1134 = *pcStack_1138;
                iVar2 = (*_DAT_10011070)(*pcStack_1138);
                if (iVar2 != 0) {
                  pcStack_1134 = pcStack_1134 + 1;
                  pcStack_1138 = pcStack_1138 + 1;
                  *pcStack_1134 = *pcStack_1138;
                }
                pcStack_1134 = pcStack_1134 + 1;
                pcStack_1138 = pcStack_1138 + 1;
              }
              iStack_1130 = iStack_1130 + 1;
            }
            *pcStack_1134 = '\0';
            uVar7 = FUN_014896ac();
            uStack_1c = FUN_0148775c(param_2,uVar7);
          }
          uStack_8 = 0xffffffff;
          ~CTempBuffer<>();
        }
        if (uStack_1c == 0) {
          iStack_24 = FUN_01485dfc(param_3);
          if (-1 < iStack_24) {
            iStack_24 = 0;
          }
        }
        else {
          uStack_18 = 0x204;
          iStack_24 = _HRESULT_FROM_WIN32(uStack_1c);
        }
      }
    }
  }
  ExceptionList = pvStack_10;
  return iStack_24;
}

