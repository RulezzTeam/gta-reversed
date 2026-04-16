/*
 * Decompiled function
 * Entry address: 0x5bd1a0
 * Signature: undefined FUN_005bd1a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00538730 @ 0x538730 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_005389b0 @ 0x5389b0 | (global)
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * CALLEE: FUN_004c5940 @ 0x4c5940 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined2 * | undefined2
 * TYPE: undefined2[2] | undefined2[2
 * TYPE: FILE * | FILE
 * TYPE: byte[1024] | byte[1024
 * TYPE: byte | byte
 * TYPE: char | char
 */

void FUN_005bd1a0(void)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  FILE *_File;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iStack_510;
  undefined2 *puStack_50c;
  undefined2 auStack_508 [2];
  FILE *pFStack_504;
  char cStack_500;
  undefined1 auStack_4ff [255];
  byte abStack_400 [1024];
  
  FUN_00538730("\\DATA\\");
  _File = (FILE *)thunk_FUN_008232d8("CARGRP.DAT",&DAT_0085a53c);
  pFStack_504 = _File;
  FUN_00538730(&DAT_00859f7c);
  cVar3 = FUN_005389b0(_File,abStack_400,0x400);
  if (cVar3 != '\0') {
    iStack_510 = 0;
    puStack_50c = &DAT_00c0ec78;
    do {
      iVar7 = 0;
      iVar4 = 0;
      bVar1 = abStack_400[0];
      while (bVar1 != 10) {
        if ((abStack_400[iVar4] == 0x2c) || (abStack_400[iVar4] == 0xd)) {
          abStack_400[iVar4] = 0x20;
        }
        iVar8 = iVar4 + 1;
        iVar4 = iVar4 + 1;
        bVar1 = abStack_400[iVar8];
      }
      abStack_400[iVar4] = 0;
      iVar4 = 0;
      iVar8 = 0;
      do {
        bVar1 = abStack_400[iVar4];
        for (iVar5 = iVar4; (bVar1 < 0x21 && (abStack_400[iVar5] != 0)); iVar5 = iVar5 + 1) {
          bVar1 = abStack_400[iVar5 + 1];
        }
        if ((abStack_400[iVar5] == 0x23) || (iVar4 = iVar5, abStack_400[iVar5] < 0x21)) break;
        do {
          iVar2 = iVar4 + 1;
          iVar4 = iVar4 + 1;
        } while (0x20 < abStack_400[iVar2]);
        if (iVar5 == iVar4) break;
        _strncpy(&cStack_500,(char *)(abStack_400 + iVar5),iVar4 - iVar5);
        auStack_4ff[(iVar4 - iVar5) - 1] = 0;
        iVar5 = FUN_004c5940(&cStack_500,auStack_508);
        if (iVar5 != 0) {
          *(undefined2 *)(&DAT_00c0ed38 + (iStack_510 + iVar7) * 2) = auStack_508[0];
          iVar7 = iVar7 + 1;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < 0x17);
      _File = pFStack_504;
      if (0 < iVar7) {
        *puStack_50c = (short)iVar7;
        if (iVar7 < 0x17) {
          puVar9 = (undefined4 *)(&DAT_00c0ed38 + (iStack_510 + iVar7) * 2);
          for (uVar6 = 0x17U - iVar7 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar9 = 0x7d007d0;
            puVar9 = puVar9 + 1;
          }
          for (uVar6 = (uint)((0x17U - iVar7 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined2 *)puVar9 = 2000;
            puVar9 = (undefined4 *)((int)puVar9 + 2);
          }
        }
        puStack_50c = puStack_50c + 1;
        iStack_510 = iStack_510 + 0x17;
      }
      cVar3 = FUN_005389b0(pFStack_504,abStack_400,0x400);
    } while (cVar3 != '\0');
  }
  _fclose(_File);
  return;
}

