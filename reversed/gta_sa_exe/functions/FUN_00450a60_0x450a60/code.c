/*
 * Decompiled function
 * Entry address: 0x450a60
 * Signature: undefined FUN_00450a60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0044db60 @ 0x44db60 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

void FUN_00450a60(char param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  uint uStack_14;
  undefined1 auStack_c [12];
  
  if (((param_1 != '\0') || (DAT_0096f030 != '\0')) ||
     (((DAT_00b7cb78 ^ DAT_00b7cb84) & 0xfffffe00) != 0)) {
    puVar2 = (undefined4 *)((int)&DAT_0096efcf + 1);
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    puVar2 = (undefined4 *)&DAT_0096ef90;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    iVar6 = FUN_0056e210(0xffffffff);
    if (iVar6 != 0) {
      puVar2 = (undefined4 *)FUN_0056e010(auStack_c,0xffffffff);
      FUN_0044db60(*puVar2,puVar2[1],puVar2[2],0x43af0000);
    }
    if (DAT_0096f030 != '\0') {
      FUN_0044db60(DAT_00977b70,DAT_00977b74,DAT_00977b78,0x43960000);
      DAT_0096f030 = '\0';
    }
    piVar9 = DAT_00b74494;
    iVar6 = DAT_00b74494[2];
    if (iVar6 != 0) {
      iVar11 = iVar6 * 0xa18;
      do {
        iVar3 = iVar6 + -1;
        iVar6 = iVar6 + -1;
        iVar11 = iVar11 + -0xa18;
        if (((((-1 < *(char *)(iVar3 + piVar9[1])) && (iVar3 = *piVar9 + iVar11, iVar3 != 0)) &&
             ((iVar1 = *(int *)(iVar3 + 0x594), iVar1 != 3 && ((iVar1 != 4 && (iVar1 != 5)))))) &&
            (iVar1 != 6)) && ((iVar1 != 8 && (*(char *)(iVar3 + 0x4a4) == '\x02')))) {
          if (*(int *)(iVar3 + 0x14) == 0) {
            puVar2 = (undefined4 *)(iVar3 + 4);
          }
          else {
            puVar2 = (undefined4 *)(*(int *)(iVar3 + 0x14) + 0x30);
          }
          FUN_0044db60(*puVar2,puVar2[1],puVar2[2],0x43960000);
        }
      } while (iVar6 != 0);
    }
    if (*(char *)(in_ECX + 0x3c6c) != '\0') {
      uVar4 = FUN_00821b40();
      uVar4 = ((int)uVar4 < 1) - 1 & uVar4;
      if (6 < (int)uVar4) {
        uVar4 = 7;
      }
      _param_1 = FUN_00821b40();
      _param_1 = ((int)_param_1 < 1) - 1 & _param_1;
      if (6 < (int)_param_1) {
        _param_1 = 7;
      }
      uVar5 = FUN_00821b40();
      uVar5 = ((int)uVar5 < 1) - 1 & uVar5;
      if (6 < (int)uVar5) {
        uVar5 = 7;
      }
      uStack_14 = FUN_00821b40();
      uStack_14 = uStack_14 & ((int)uStack_14 < 1) - 1;
      if (6 < (int)uStack_14) {
        uStack_14 = 7;
      }
      for (; (int)uVar4 <= (int)_param_1; uVar4 = uVar4 + 1) {
        if ((int)uVar5 <= (int)uStack_14) {
          uVar8 = (uStack_14 - uVar5) + 1;
          puVar2 = (undefined4 *)(&DAT_0096ef90 + uVar4 * 8 + uVar5);
          for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *puVar2 = &DAT_01010101;
            puVar2 = puVar2 + 1;
          }
          for (uVar7 = uVar8 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined1 *)puVar2 = 1;
            puVar2 = (undefined4 *)((int)puVar2 + 1);
          }
          puVar2 = (undefined4 *)(uVar5 + 0x96efd0 + uVar4 * 8);
          for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *puVar2 = &DAT_01010101;
            puVar2 = puVar2 + 1;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined1 *)puVar2 = 1;
            puVar2 = (undefined4 *)((int)puVar2 + 1);
          }
        }
      }
    }
    iVar6 = 0;
    piVar9 = (int *)(in_ECX + 0x804);
    do {
      iVar3 = 0;
      iVar11 = iVar6 + 0x63a7;
      piVar10 = piVar9;
      do {
        if (*(char *)(iVar3 + 0x96efd0 + iVar6 * 8) == '\0') {
          if (*piVar10 != 0) {
            FUN_004089a0(iVar11);
          }
        }
        else if (*piVar10 == 0) {
          if ((&DAT_0096ef90)[iVar6 * 8 + iVar3] == '\0') {
            FUN_004087e0(iVar11,8);
          }
          else {
            FUN_004087e0(iVar11,4);
          }
        }
        iVar3 = iVar3 + 1;
        piVar10 = piVar10 + 8;
        iVar11 = iVar11 + 8;
      } while (iVar3 < 8);
      iVar6 = iVar6 + 1;
      piVar9 = piVar9 + 1;
    } while (iVar6 < 8);
  }
  return;
}

