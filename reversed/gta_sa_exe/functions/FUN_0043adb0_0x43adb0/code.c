/*
 * Decompiled function
 * Entry address: 0x43adb0
 * Signature: undefined FUN_0043adb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: byte * | byte
 * TYPE: short | short
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined2 * | undefined2
 * TYPE: bool | bool
 */

void FUN_0043adb0(undefined1 param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short sVar4;
  byte *pbVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  short *psVar14;
  undefined2 *puVar15;
  bool bVar16;
  undefined4 *puStack_4;
  
  if (0 < DAT_009691c8) {
    puVar15 = &DAT_0096937c;
    puStack_4 = (undefined4 *)DAT_009691c8;
    do {
      puVar15[1] = 0xffff;
      *puVar15 = 0xffff;
      iVar10 = 0;
      pbVar12 = &DAT_00969360;
      do {
        pbVar5 = (byte *)(puVar15 + -10);
        pbVar13 = pbVar12;
        do {
          bVar1 = *pbVar5;
          bVar16 = bVar1 < *pbVar13;
          if (bVar1 != *pbVar13) {
LAB_0043ae0b:
            iVar6 = (1 - (uint)bVar16) - (uint)(bVar16 != 0);
            goto LAB_0043ae10;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar16 = bVar1 < pbVar13[1];
          if (bVar1 != pbVar13[1]) goto LAB_0043ae0b;
          pbVar5 = pbVar5 + 2;
          pbVar13 = pbVar13 + 2;
        } while (bVar1 != 0);
        iVar6 = 0;
LAB_0043ae10:
        if (iVar6 == 0) {
          *puVar15 = (short)iVar10;
        }
        pbVar5 = (byte *)(puVar15 + -6);
        pbVar13 = pbVar12;
        do {
          bVar1 = *pbVar5;
          bVar16 = bVar1 < *pbVar13;
          if (bVar1 != *pbVar13) {
LAB_0043ae44:
            iVar6 = (1 - (uint)bVar16) - (uint)(bVar16 != 0);
            goto LAB_0043ae49;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar16 = bVar1 < pbVar13[1];
          if (bVar1 != pbVar13[1]) goto LAB_0043ae44;
          pbVar5 = pbVar5 + 2;
          pbVar13 = pbVar13 + 2;
        } while (bVar1 != 0);
        iVar6 = 0;
LAB_0043ae49:
        if (iVar6 == 0) {
          puVar15[1] = (short)iVar10;
        }
        iVar10 = iVar10 + 1;
        pbVar12 = pbVar12 + 0x2c;
      } while (iVar10 < DAT_009691c8);
      puVar15 = puVar15 + 0x16;
      puStack_4 = (undefined4 *)((int)puStack_4 + -1);
    } while (puStack_4 != (undefined4 *)0x0);
  }
  iVar10 = 0;
  piVar7 = &DAT_009691e0;
  do {
    if (*piVar7 == 0) {
      puStack_4 = &DAT_009691d8 + iVar10 * 7;
      goto LAB_0043aea0;
    }
    piVar7 = piVar7 + 7;
    iVar10 = iVar10 + 1;
  } while ((int)piVar7 < 0x969368);
  puStack_4 = (undefined4 *)0x0;
LAB_0043aea0:
  if (0 < DAT_009691c8) {
    piVar7 = &DAT_00969378;
    iVar10 = DAT_009691c8;
    do {
      iVar6 = 0;
      pcVar8 = &DAT_00969570;
      do {
        if (*pcVar8 == '\0') {
          (&DAT_00969570)[iVar6 * 0x18] = 0x58;
          (&DAT_00969571)[iVar6 * 0x18] = 0;
          goto LAB_0043aeca;
        }
        pcVar8 = pcVar8 + 0x18;
        iVar6 = iVar6 + 1;
      } while ((int)pcVar8 < 0x969a20);
      iVar6 = 0;
LAB_0043aeca:
      *piVar7 = iVar6;
      piVar7 = piVar7 + 0xb;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    if (0 < DAT_009691c8) {
      psVar14 = &DAT_0096937c;
      iVar10 = DAT_009691c8;
      do {
        iVar6 = *(int *)(psVar14 + -2);
        psVar9 = psVar14 + -0xe;
        iVar11 = iVar6 * 0x18 - (int)psVar9;
        do {
          sVar4 = *psVar9;
          (&DAT_00969570 + iVar11)[(int)psVar9] = (char)sVar4;
          psVar9 = (short *)((int)psVar9 + 1);
        } while ((char)sVar4 != '\0');
        if (*psVar14 < 0) {
          (&DAT_00969578)[iVar6 * 0xc] = 0xffff;
        }
        else {
          (&DAT_00969578)[iVar6 * 0xc] = *(undefined2 *)(&DAT_00969378 + *psVar14 * 0xb);
        }
        if (psVar14[1] < 0) {
          (&DAT_0096957a)[iVar6 * 0xc] = 0xffff;
        }
        else {
          (&DAT_0096957a)[iVar6 * 0xc] = *(undefined2 *)(&DAT_00969378 + psVar14[1] * 0xb);
        }
        uVar2 = *(undefined4 *)(psVar14 + 4);
        (&DAT_0096957c)[iVar6 * 6] = *(undefined4 *)(psVar14 + 2);
        uVar3 = *(undefined4 *)(psVar14 + 6);
        psVar14 = psVar14 + 0x16;
        iVar10 = iVar10 + -1;
        (&DAT_00969580)[iVar6 * 6] = uVar2;
        (&DAT_00969584)[iVar6 * 6] = uVar3;
      } while (iVar10 != 0);
    }
  }
  uVar3 = DAT_00969378;
  *puStack_4 = DAT_00969378;
  uVar2 = DAT_009691cc;
  puStack_4[1] = uVar3;
  puStack_4[2] = uVar2;
  FUN_00571b70(puStack_4 + 2);
  puStack_4[3] = DAT_00b7cb84;
  puStack_4[4] = 0;
  *(undefined1 *)(puStack_4 + 6) = 1;
  *(undefined1 *)((int)puStack_4 + 0x19) = param_1;
  puStack_4[5] = 0;
  DAT_009691c8 = 0;
  DAT_009691d0 = 0;
  return;
}

