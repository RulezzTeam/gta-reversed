/*
 * Decompiled function
 * Entry address: 0x1492b05
 * Signature: int __setmbcp(int _CodePage)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x100110cc, 4) | (global)
 * CALLEE: ? @ (ram, 0x1001102c, 4) | (global)
 * CALLEE: ? @ (ram, 0x100110c8, 4) | (global)
 * CALLEE: _CPtoLCID @ 0x1492921 | (global)
 * CALLEE: setSBCS @ 0x1492950 | (global)
 * CALLEE: setSBUpLow @ 0x1492979 | (global)
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: byte[14] | byte[14
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 2003 Release */

int __cdecl __setmbcp(int _CodePage)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int extraout_ECX;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  uint uStack_20;
  uint uStack_1c;
  byte abStack_16 [14];
  undefined4 uStack_8;
  
  uStack_8 = _DAT_100141a4;
  _DAT_10014b60 = 0;
  if (_CodePage == -2) {
    _DAT_10014b60 = 1;
    _CodePage = (*_DAT_100110cc)();
  }
  else if (_CodePage == -3) {
    _DAT_10014b60 = 1;
    _CodePage = (*_DAT_1001102c)();
  }
  else if (_CodePage == -4) {
    _DAT_10014b60 = 1;
    _CodePage = _DAT_10014bac;
  }
  if (_CodePage == _DAT_10015d04) {
    return 0;
  }
  if (_CodePage != 0) {
    iVar6 = 0;
    uVar3 = 0;
    do {
      if (*(int *)(uVar3 + 0x10014300) == _CodePage) {
        puVar9 = (undefined4 *)&DAT_10015c00;
        for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        uStack_20 = 0;
        *(undefined1 *)puVar9 = 0;
        pbVar7 = (byte *)(iVar6 * 0x30 + 0x10014310);
        do {
          bVar2 = *pbVar7;
          pbVar8 = pbVar7;
          while ((bVar2 != 0 && (bVar1 = pbVar8[1], bVar1 != 0))) {
            uVar3 = (uint)bVar2;
            if (uVar3 <= bVar1) {
              bVar2 = *(byte *)(uStack_20 + 0x100142f8);
              do {
                *(byte *)(uVar3 + 0x10015c01) = *(byte *)(uVar3 + 0x10015c01) | bVar2;
                uVar3 = uVar3 + 1;
              } while (uVar3 <= bVar1);
            }
            pbVar8 = pbVar8 + 2;
            bVar2 = *pbVar8;
          }
          uStack_20 = uStack_20 + 1;
          pbVar7 = pbVar7 + 8;
        } while (uStack_20 < 4);
        _DAT_10015d04 = _CodePage;
        _DAT_10015be8 = 1;
        _DAT_10015be4 = _CPtoLCID();
        _DAT_10015d10 = *(undefined4 *)(extraout_ECX + 0x10014304);
        _DAT_10015d14 = *(undefined4 *)(extraout_ECX + 0x10014308);
        _DAT_10015d18 = *(undefined4 *)(extraout_ECX + 0x1001430c);
        goto LAB_01492cd2;
      }
      uVar3 = uVar3 + 0x30;
      iVar6 = iVar6 + 1;
    } while (uVar3 < 0xf0);
    iVar6 = (*_DAT_100110c8)(_CodePage,&uStack_1c);
    if (iVar6 == 1) {
      puVar9 = (undefined4 *)&DAT_10015c00;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      }
      *(undefined1 *)puVar9 = 0;
      uVar3 = 1;
      _DAT_10015be4 = 0;
      _DAT_10015d04 = _CodePage;
      if (uStack_1c < 2) {
        _DAT_10015be8 = 0;
      }
      else {
        if (abStack_16[0] != 0) {
          pbVar7 = abStack_16 + 1;
          do {
            bVar2 = *pbVar7;
            if (bVar2 == 0) break;
            for (uVar4 = (uint)pbVar7[-1]; uVar4 <= bVar2; uVar4 = uVar4 + 1) {
              *(byte *)(uVar4 + 0x10015c01) = *(byte *)(uVar4 + 0x10015c01) | 4;
            }
            pbVar8 = pbVar7 + 1;
            pbVar7 = pbVar7 + 2;
          } while (*pbVar8 != 0);
        }
        do {
          *(byte *)(uVar3 + 0x10015c01) = *(byte *)(uVar3 + 0x10015c01) | 8;
          uVar3 = uVar3 + 1;
        } while (uVar3 < 0xff);
        _DAT_10015be4 = _CPtoLCID();
        _DAT_10015be8 = 1;
      }
      _DAT_10015d10 = 0;
      _DAT_10015d14 = 0;
      _DAT_10015d18 = 0;
      goto LAB_01492cd2;
    }
    if (_DAT_10014b60 == 0) {
      return -1;
    }
  }
  setSBCS();
LAB_01492cd2:
  setSBUpLow();
  return 0;
}

