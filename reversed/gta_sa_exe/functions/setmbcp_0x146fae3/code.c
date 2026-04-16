/*
 * Decompiled function
 * Entry address: 0x146fae3
 * Signature: int __setmbcp(int _CodePage)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xc6077400, 4) | (global)
 * CALLEE: ? @ (const, 0x3bb, 4) | (global)
 * CALLEE: ? @ (const, 0x858b5015, 4) | (global)
 * CALLEE: _CPtoLCID @ 0x146f8ff | (global)
 * CALLEE: setSBCS @ 0x146f92e | (global)
 * CALLEE: setSBUpLow @ 0x146f957 | (global)
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: byte[14] | byte[14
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
  
  uStack_8 = 0x83000005;
  DAT_00427998 = 0;
  if (_CodePage == -2) {
    DAT_00427998 = 1;
    _CodePage = (*(code *)0xc6077400)();
  }
  else if (_CodePage == -3) {
    DAT_00427998 = 1;
    _CodePage = (*(code *)0x3bb)();
  }
  else if (_CodePage == -4) {
    _CodePage = -0x17ff6907;
    DAT_00427998 = 1;
  }
  if (_CodePage == DAT_00427b04) {
    return 0;
  }
  if (_CodePage != 0) {
    iVar7 = 0;
    uVar4 = 0;
    do {
      if (*(int *)((int)&LAB_00425b58 + uVar4) == _CodePage) {
        puVar10 = &DAT_00427a00;
        for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
        uStack_20 = 0;
        *(undefined1 *)puVar10 = 0;
        pbVar8 = &UNK_00425b68 + iVar7 * 0x30;
        do {
          bVar3 = *pbVar8;
          pbVar9 = pbVar8;
          while ((bVar3 != 0 && (bVar2 = pbVar9[1], bVar2 != 0))) {
            uVar4 = (uint)bVar3;
            if (uVar4 <= bVar2) {
              bVar3 = *(byte *)(uStack_20 + 0x425b50);
              do {
                pbVar1 = (byte *)((int)&DAT_00427a00 + uVar4 + 1);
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
        DAT_00427b04 = _CodePage;
        DAT_004279e8 = 1;
        DAT_004279e4 = _CPtoLCID();
        DAT_00427b10 = *(undefined4 *)(&DAT_00425b5c + extraout_ECX);
        DAT_00427b14 = *(undefined4 *)(&DAT_00425b60 + extraout_ECX);
        DAT_00427b18 = *(undefined4 *)(&DAT_00425b64 + extraout_ECX);
        goto LAB_0146fcb0;
      }
      uVar4 = uVar4 + 0x30;
      iVar7 = iVar7 + 1;
    } while (uVar4 < 0xf0);
    iVar7 = (*(code *)0x858b5015)(_CodePage,&uStack_1c);
    if (iVar7 == 1) {
      puVar10 = &DAT_00427a00;
      for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      uVar4 = 1;
      DAT_004279e4 = 0;
      DAT_00427b04 = _CodePage;
      if (uStack_1c < 2) {
        DAT_004279e8 = 0;
      }
      else {
        if (abStack_16[0] != 0) {
          pbVar8 = abStack_16 + 1;
          do {
            bVar3 = *pbVar8;
            if (bVar3 == 0) break;
            for (uVar5 = (uint)pbVar8[-1]; uVar5 <= bVar3; uVar5 = uVar5 + 1) {
              pbVar9 = (byte *)((int)&DAT_00427a00 + uVar5 + 1);
              *pbVar9 = *pbVar9 | 4;
            }
            pbVar9 = pbVar8 + 1;
            pbVar8 = pbVar8 + 2;
          } while (*pbVar9 != 0);
        }
        do {
          pbVar8 = (byte *)((int)&DAT_00427a00 + uVar4 + 1);
          *pbVar8 = *pbVar8 | 8;
          uVar4 = uVar4 + 1;
        } while (uVar4 < 0xff);
        DAT_004279e4 = _CPtoLCID();
        DAT_004279e8 = 1;
      }
      DAT_00427b10 = 0;
      DAT_00427b14 = 0;
      DAT_00427b18 = 0;
      goto LAB_0146fcb0;
    }
    if (DAT_00427998 == 0) {
      return -1;
    }
  }
  setSBCS();
LAB_0146fcb0:
  setSBUpLow();
  return 0;
}

