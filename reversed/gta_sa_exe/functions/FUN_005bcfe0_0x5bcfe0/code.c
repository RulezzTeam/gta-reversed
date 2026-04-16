/*
 * Decompiled function
 * Entry address: 0x5bcfe0
 * Signature: undefined FUN_005bcfe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00538730 @ 0x538730 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_005389b0 @ 0x5389b0 | (global)
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * CALLEE: FUN_004c5940 @ 0x4c5940 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: FILE * | FILE
 * TYPE: uint | uint
 * TYPE: undefined2 * | undefined2
 * TYPE: undefined2[2] | undefined2[2
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: byte[1024] | byte[1024
 */

void FUN_005bcfe0(void)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  char cVar4;
  FILE *_File;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iStack_510;
  undefined2 *puStack_50c;
  undefined2 auStack_508 [2];
  FILE *pFStack_504;
  char cStack_500;
  undefined1 auStack_4ff [255];
  byte abStack_400 [1024];
  
  FUN_00538730("\\DATA\\");
  _File = (FILE *)thunk_FUN_008232d8("PEDGRP.DAT",&DAT_0085a53c);
  pFStack_504 = _File;
  FUN_00538730(&DAT_00859f7c);
  cVar4 = FUN_005389b0(_File,abStack_400,0x400);
  if (cVar4 != '\0') {
    iStack_510 = 0;
    puStack_50c = (undefined2 *)&DAT_00c0ecc0;
    do {
      iVar8 = 0;
      bVar2 = false;
      iVar5 = 0;
      bVar1 = abStack_400[0];
      while (bVar1 != 10) {
        if ((abStack_400[iVar5] == 0x2c) || (abStack_400[iVar5] == 0xd)) {
          abStack_400[iVar5] = 0x20;
        }
        iVar9 = iVar5 + 1;
        iVar5 = iVar5 + 1;
        bVar1 = abStack_400[iVar9];
      }
      abStack_400[iVar5] = 0;
      iVar5 = 0;
      iVar9 = 0;
      do {
        bVar1 = abStack_400[iVar5];
        for (iVar6 = iVar5; (bVar1 < 0x21 && (abStack_400[iVar6] != 0)); iVar6 = iVar6 + 1) {
          bVar1 = abStack_400[iVar6 + 1];
        }
        if ((abStack_400[iVar6] == 0x23) || (iVar10 = iVar6, abStack_400[iVar6] < 0x21)) {
LAB_005bd11e:
          if (!bVar2) goto LAB_005bd167;
          break;
        }
        do {
          iVar5 = iVar10 + 1;
          iVar3 = iVar10 + 1;
          iVar10 = iVar5;
        } while (0x20 < abStack_400[iVar3]);
        if (iVar6 == iVar5) goto LAB_005bd11e;
        _strncpy(&cStack_500,(char *)(abStack_400 + iVar6),iVar5 - iVar6);
        auStack_4ff[(iVar5 - iVar6) - 1] = 0;
        iVar6 = FUN_004c5940(&cStack_500,auStack_508);
        if (iVar6 != 0) {
          *(undefined2 *)(&DAT_00c0f358 + (iStack_510 + iVar8) * 2) = auStack_508[0];
          iVar8 = iVar8 + 1;
        }
        iVar9 = iVar9 + 1;
        bVar2 = true;
      } while (iVar9 < 0x15);
      *puStack_50c = (short)iVar8;
      if (iVar8 < 0x15) {
        puVar11 = (undefined4 *)(&DAT_00c0f358 + (iStack_510 + iVar8) * 2);
        for (uVar7 = 0x15U - iVar8 >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar11 = 0x7d007d0;
          puVar11 = puVar11 + 1;
        }
        for (uVar7 = (uint)((0x15U - iVar8 & 1) != 0); uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined2 *)puVar11 = 2000;
          puVar11 = (undefined4 *)((int)puVar11 + 2);
        }
      }
      puStack_50c = puStack_50c + 1;
      iStack_510 = iStack_510 + 0x15;
LAB_005bd167:
      _File = pFStack_504;
      cVar4 = FUN_005389b0(pFStack_504,abStack_400,0x400);
    } while (cVar4 != '\0');
  }
  _fclose(_File);
  return;
}

