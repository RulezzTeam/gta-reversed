/*
 * Decompiled function
 * Entry address: 0x1163598
 * Signature: int __setmbcp(int _CodePage)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x15575ea, 4) | (global)
 * CALLEE: ? @ (ram, 0x15575ee, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557612, 4) | (global)
 * CALLEE: _CPtoLCID @ 0x11633b4 | (global)
 * CALLEE: setSBCS @ 0x11633e3 | (global)
 * CALLEE: setSBUpLow @ 0x116340c | (global)
 * TYPE: byte * | byte
 * TYPE: undefined4 | undefined4
 * TYPE: byte[14] | byte[14
 * TYPE: uint | uint
 * TYPE: int | int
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
  
  uStack_8 = DAT_014cafb0;
  DAT_01422a2c = 0;
  if (_CodePage == -2) {
    DAT_01422a2c = 1;
    _CodePage = (*DAT_015575ea)();
  }
  else if (_CodePage == -3) {
    DAT_01422a2c = 1;
    _CodePage = (*DAT_015575ee)();
  }
  else if (_CodePage == -4) {
    DAT_01422a2c = 1;
    _CodePage = DAT_01422878;
  }
  if (_CodePage == DAT_01424424) {
    return 0;
  }
  if (_CodePage != 0) {
    iVar7 = 0;
    uVar4 = 0;
    do {
      if (*(int *)((int)&DAT_014cb2e8 + uVar4) == _CodePage) {
        puVar10 = &DAT_01424320;
        for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
        uStack_20 = 0;
        *(undefined1 *)puVar10 = 0;
        pbVar8 = (byte *)(iVar7 * 0x30 + 0x14cb2f8);
        do {
          bVar3 = *pbVar8;
          pbVar9 = pbVar8;
          while ((bVar3 != 0 && (bVar2 = pbVar9[1], bVar2 != 0))) {
            uVar4 = (uint)bVar3;
            if (uVar4 <= bVar2) {
              bVar3 = (&DAT_014cb2e0)[uStack_20];
              do {
                pbVar1 = (byte *)((int)&DAT_01424320 + uVar4 + 1);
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
        DAT_01424424 = _CodePage;
        DAT_01424300 = 1;
        DAT_014242fc = _CPtoLCID();
        DAT_01424430 = *(undefined4 *)(&DAT_014cb2ec + extraout_ECX);
        DAT_01424434 = *(undefined4 *)(&DAT_014cb2f0 + extraout_ECX);
        DAT_01424438 = *(undefined4 *)(&DAT_014cb2f4 + extraout_ECX);
        goto LAB_01163765;
      }
      uVar4 = uVar4 + 0x30;
      iVar7 = iVar7 + 1;
    } while (uVar4 < 0xf0);
    iVar7 = (*DAT_01557612)(_CodePage,&uStack_1c);
    if (iVar7 == 1) {
      puVar10 = &DAT_01424320;
      for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      uVar4 = 1;
      DAT_014242fc = 0;
      DAT_01424424 = _CodePage;
      if (uStack_1c < 2) {
        DAT_01424300 = 0;
      }
      else {
        if (abStack_16[0] != 0) {
          pbVar8 = abStack_16 + 1;
          do {
            bVar3 = *pbVar8;
            if (bVar3 == 0) break;
            for (uVar5 = (uint)pbVar8[-1]; uVar5 <= bVar3; uVar5 = uVar5 + 1) {
              pbVar9 = (byte *)((int)&DAT_01424320 + uVar5 + 1);
              *pbVar9 = *pbVar9 | 4;
            }
            pbVar9 = pbVar8 + 1;
            pbVar8 = pbVar8 + 2;
          } while (*pbVar9 != 0);
        }
        do {
          pbVar8 = (byte *)((int)&DAT_01424320 + uVar4 + 1);
          *pbVar8 = *pbVar8 | 8;
          uVar4 = uVar4 + 1;
        } while (uVar4 < 0xff);
        DAT_014242fc = _CPtoLCID();
        DAT_01424300 = 1;
      }
      DAT_01424430 = 0;
      DAT_01424434 = 0;
      DAT_01424438 = 0;
      goto LAB_01163765;
    }
    if (DAT_01422a2c == 0) {
      return -1;
    }
  }
  setSBCS();
LAB_01163765:
  setSBUpLow();
  return 0;
}

