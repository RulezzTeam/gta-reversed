/*
 * Decompiled function
 * Entry address: 0x14b5164
 * Signature: int __setmbcp(int _CodePage)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x4c20841, 4) | (global)
 * CALLEE: ? @ (const, 0x89044889, 4) | (global)
 * CALLEE: ? @ (const, 0x90909000, 4) | (global)
 * CALLEE: _CPtoLCID @ 0x14b4f80 | (global)
 * CALLEE: setSBCS @ 0x14b4faf | (global)
 * CALLEE: setSBUpLow @ 0x14b4fd8 | (global)
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: byte[14] | byte[14
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 2003 Release */

int __cdecl __setmbcp(int _CodePage)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int extraout_ECX;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  uint uStack_20;
  uint uStack_1c;
  byte abStack_16 [14];
  undefined4 uStack_8;
  
  uStack_8 = 0x8504c483;
  DAT_0041c7ec = 0;
  if (_CodePage == -2) {
    DAT_0041c7ec = 1;
    _CodePage = (*(code *)0x4c20841)();
  }
  else if (_CodePage == -3) {
    DAT_0041c7ec = 1;
    _CodePage = (*(code *)0x89044889)();
  }
  else if (_CodePage == -4) {
    _CodePage = 0x7370b7ff;
    DAT_0041c7ec = 1;
  }
  if (_CodePage == DAT_0041c964) {
    return 0;
  }
  if (_CodePage != 0) {
    iVar7 = 0;
    uVar4 = 0;
    do {
      if (*(int *)(uVar4 + 0x41c128) == _CodePage) {
        puVar10 = &DAT_0041c860;
        for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
        uStack_20 = 0;
        *(undefined1 *)puVar10 = 0;
        pbVar8 = (byte *)(iVar7 * 0x30 + 0x41c138);
        do {
          bVar3 = *pbVar8;
          pbVar9 = pbVar8;
          while ((bVar3 != 0 && (bVar2 = pbVar9[1], bVar2 != 0))) {
            uVar4 = (uint)bVar3;
            if (uVar4 <= bVar2) {
              bVar3 = *(byte *)(uStack_20 + 0x41c120);
              do {
                pbVar1 = (byte *)((int)&DAT_0041c860 + uVar4 + 1);
                *pbVar1 = *pbVar1 | bVar3;
                uVar4 = uVar4 + 1;
              } while (uVar4 <= bVar2);
            }
            pbVar9 = pbVar9 + 2;
            bVar3 = *pbVar9;
          }
          uStack_20 = uStack_20 + 1;
          pbVar8 = pbVar8 + 8;
        } while (uStack_20 < 4);
        DAT_0041c964 = _CodePage;
        DAT_0041c85c = 1;
        DAT_0041c858 = _CPtoLCID();
        DAT_0041c970 = *(undefined4 *)(extraout_ECX + 0x41c12c);
        DAT_0041c974 = *(undefined4 *)(extraout_ECX + 0x41c130);
        PTR_LAB_0041c978 = *(undefined **)(extraout_ECX + 0x41c134);
        goto LAB_014b5331;
      }
      uVar4 = uVar4 + 0x30;
      iVar7 = iVar7 + 1;
    } while (uVar4 < 0xf0);
    iVar7 = (*(code *)0x90909000)(_CodePage,&uStack_1c);
    if (iVar7 == 1) {
      puVar10 = &DAT_0041c860;
      for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      uVar4 = 1;
      DAT_0041c858 = 0;
      DAT_0041c964 = _CodePage;
      if (uStack_1c < 2) {
        DAT_0041c85c = 0;
      }
      else {
        if (abStack_16[0] != 0) {
          pbVar8 = abStack_16 + 1;
          do {
            bVar3 = *pbVar8;
            if (bVar3 == 0) break;
            for (uVar5 = (uint)pbVar8[-1]; uVar5 <= bVar3; uVar5 = uVar5 + 1) {
              pbVar9 = (byte *)((int)&DAT_0041c860 + uVar5 + 1);
              *pbVar9 = *pbVar9 | 4;
            }
            pbVar9 = pbVar8 + 1;
            pbVar8 = pbVar8 + 2;
          } while (*pbVar9 != 0);
        }
        do {
          pbVar8 = (byte *)((int)&DAT_0041c860 + uVar4 + 1);
          *pbVar8 = *pbVar8 | 8;
          uVar4 = uVar4 + 1;
        } while (uVar4 < 0xff);
        DAT_0041c858 = _CPtoLCID();
        DAT_0041c85c = 1;
      }
      DAT_0041c970 = 0;
      DAT_0041c974 = 0;
      PTR_LAB_0041c978 = (undefined *)0x0;
      goto LAB_014b5331;
    }
    if (DAT_0041c7ec == 0) {
      return -1;
    }
  }
  setSBCS();
LAB_014b5331:
  setSBUpLow();
  return 0;
}

