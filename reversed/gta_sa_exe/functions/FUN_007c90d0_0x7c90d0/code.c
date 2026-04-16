/*
 * Decompiled function
 * Entry address: 0x7c90d0
 * Signature: undefined FUN_007c90d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007588d0 @ 0x7588d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00752ad0 @ 0x752ad0 | (global)
 * CALLEE: FUN_00752320 @ 0x752320 | (global)
 * CALLEE: FUN_00754c80 @ 0x754c80 | (global)
 * CALLEE: FUN_00754e20 @ 0x754e20 | (global)
 * CALLEE: FUN_007544e0 @ 0x7544e0 | (global)
 * CALLEE: FUN_00754ae0 @ 0x754ae0 | (global)
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: byte * | byte
 * TYPE: ushort * | ushort
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: int[4] | int[4
 * TYPE: char[8] | char[8
 * TYPE: char[272] | char[272
 */

void FUN_007c90d0(int param_1,int param_2,int param_3,uint param_4)

{
  ushort *puVar1;
  byte *pbVar2;
  char cVar3;
  ushort uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  uint uVar9;
  int unaff_EBX;
  int iVar10;
  int unaff_ESI;
  int *piVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  int aiStack_1c4 [4];
  int *piStack_1b4;
  uint uStack_1b0;
  uint uStack_1ac;
  uint uStack_1a8;
  ushort auStack_1a4 [2];
  char acStack_1a0 [8];
  undefined1 auStack_198 [132];
  char acStack_114 [272];
  
  iVar10 = *(int *)(param_1 + 0x18);
  aiStack_1c4[2] = iVar10;
  uStack_1a8 = FUN_007588d0(iVar10);
  uStack_1ac = *(uint *)(iVar10 + 0x1c);
  aiStack_1c4[1] = *(undefined4 *)(DAT_00c978a8 + iVar10);
  (**(code **)(**(int **)(param_2 + 0x34) + 0x10))
            (*(int **)(param_2 + 0x34),auStack_198,aiStack_1c4);
  uVar12 = 0;
  uStack_1b0 = 0;
  if (acStack_1a0[0] != '\x11') {
    puVar8 = auStack_1a4;
    do {
      if (uVar12 <= *puVar8) {
        uVar12 = *puVar8 + 1;
      }
      puVar1 = puVar8 + 6;
      puVar8 = puVar8 + 4;
    } while ((char)*puVar1 != '\x11');
    uStack_1b0 = uVar12;
  }
  uVar12 = uStack_1b0;
  aiStack_1c4[0] = 0;
  uVar14 = 0;
  aiStack_1c4[1] = 0;
  if (uStack_1b0 != 0) {
    do {
      puVar5 = (undefined4 *)((uVar14 + 1) * 0x10 + param_2);
      if ((param_4 == 0xfff) || ((param_4 & *(ushort *)(puVar5 + 3)) != 0)) {
        if ((*(char *)((int)puVar5 + 0xe) == '\0') && (puVar5[1] == 0)) {
          param_4 = param_4 | *(ushort *)(puVar5 + 3);
          (**(code **)(*(int *)*puVar5 + 0x2c))((int *)*puVar5,0,0,aiStack_1c4 + uVar14,0x2800);
        }
        else {
          (**(code **)(*(int *)*puVar5 + 0x2c))
                    ((int *)*puVar5,puVar5[1],puVar5[2] * *(int *)(param_2 + 0x3c),
                     aiStack_1c4 + uVar14,0x800);
        }
      }
      uVar14 = uVar14 + 1;
      iVar10 = unaff_EBX;
    } while (uVar14 < uVar12);
  }
  if ((param_4 & 2) != 0) {
    iVar6 = 0;
    while ((acStack_1a0[iVar6 * 8 + 2] != '\0' || (acStack_1a0[iVar6 * 8 + 3] != '\0'))) {
      iVar6 = iVar6 + 1;
    }
    FUN_00752ad0(acStack_1a0[iVar6 * 8],
                 (uint)*(ushort *)(acStack_1a0 + iVar6 * 8 + -2) +
                 aiStack_1c4[auStack_1a4[iVar6 * 4]],*(undefined4 *)(*(int *)(iVar10 + 0x5c) + 0x14)
                 ,*(undefined4 *)(param_2 + 0x3c),
                 *(undefined4 *)((uint)auStack_1a4[iVar6 * 4] * 0x10 + 0x18 + param_2));
  }
  if (((unaff_ESI != 0) && (*(int *)(unaff_ESI + 0x20) != 0)) && (param_4 == 0xfff)) {
    uStack_1a8 = *(uint *)(unaff_ESI + 4);
    if (1 < *(uint *)(unaff_ESI + 0x10)) {
      iVar10 = 0;
      while ((acStack_1a0[iVar10 * 8 + 2] != '\x01' || (acStack_1a0[iVar10 * 8 + 3] != '\0'))) {
        iVar10 = iVar10 + 1;
      }
      iVar6 = *(int *)(unaff_ESI + 0x18);
      uVar4 = auStack_1a4[iVar10 * 4];
      uVar12 = 0;
      if (*(int *)(param_2 + 0x3c) != 0) {
        do {
          if (1.0 < *(float *)(uVar12 * 0x10 + iVar6)) {
            *(undefined4 *)(uVar12 * 0x10 + iVar6) = 0x3f800000;
            *(undefined4 *)(uVar12 * 0x10 + 4 + iVar6) = 0;
            *(undefined4 *)(uVar12 * 0x10 + 8 + iVar6) = 0;
            *(undefined4 *)(uVar12 * 0x10 + 0xc + iVar6) = 0;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < *(uint *)(param_2 + 0x3c));
      }
      FUN_00752320(acStack_1a0[iVar10 * 8],
                   (uint)*(ushort *)(acStack_1a0 + iVar10 * 8 + -2) + aiStack_1c4[uVar4],iVar6,
                   *(undefined4 *)(param_2 + 0x3c),
                   *(undefined4 *)((uint)uVar4 * 0x10 + 0x18 + param_2));
    }
    iVar10 = 0;
    aiStack_1c4[2] = 0;
    while ((acStack_1a0[iVar10 * 8 + 2] != '\x02' || (acStack_1a0[iVar10 * 8 + 3] != '\0'))) {
      iVar10 = iVar10 + 1;
    }
    pcVar13 = acStack_114;
    for (iVar6 = 0x3f; iVar6 != 0; iVar6 = iVar6 + -1) {
      pcVar13[0] = '\0';
      pcVar13[1] = '\0';
      pcVar13[2] = '\0';
      pcVar13[3] = '\0';
      pcVar13 = pcVar13 + 4;
    }
    pcVar13[0] = '\0';
    pcVar13[1] = '\0';
    uVar12 = (uint)auStack_1a4[iVar10 * 4];
    aiStack_1c4[2] = iVar10;
    pcVar13[2] = '\0';
    uStack_1ac = uVar12;
    if (*(int *)(unaff_ESI + 0x34) == 0) {
      uVar14 = *(uint *)(param_3 + 4);
      uVar9 = 0;
      if (DAT_00c978e8 < uVar14) {
        iVar6 = *(int *)(unaff_ESI + 8);
        acStack_114[0] = '\0';
        iVar10 = aiStack_1c4[2];
        if (uStack_1a8 != 0) {
          do {
            cVar3 = (char)uVar9;
            pbVar2 = (byte *)(iVar6 + uVar9);
            uVar9 = uVar9 + 1;
            acStack_114[*pbVar2] = cVar3 * '\x03';
            uVar12 = uStack_1ac;
          } while (uVar9 < uStack_1a8);
        }
      }
      else if (uVar14 != 0) {
        do {
          acStack_114[uVar9] = (char)uVar9 * '\x03';
          uVar9 = uVar9 + 1;
          iVar10 = aiStack_1c4[2];
        } while (uVar9 < uVar14);
      }
    }
    else {
      if (*(int *)(param_3 + 4) <= (int)(uint)**(byte **)(unaff_ESI + 0x30)) {
        **(byte **)(unaff_ESI + 0x30) = 0;
      }
      uVar14 = *(uint *)(param_3 + 4);
      iVar6 = *(int *)(unaff_ESI + 0x30);
      uVar9 = 0;
      if (uVar14 != 0) {
        do {
          cVar3 = *(char *)(iVar6 + uVar9);
          if (cVar3 != -1) {
            acStack_114[uVar9] = cVar3 * '\x03';
            iVar10 = aiStack_1c4[2];
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar14);
      }
    }
    FUN_00754c80(acStack_1a0[iVar10 * 8],
                 (uint)*(ushort *)(acStack_1a0 + iVar10 * 8 + -2) + aiStack_1c4[uVar12],
                 *(undefined4 *)(unaff_ESI + 0x14),acStack_114,*(undefined4 *)(param_2 + 0x3c),
                 *(undefined4 *)(uVar12 * 0x10 + 0x18 + param_2));
    iVar10 = unaff_EBX;
  }
  if (((*(byte *)(iVar10 + 8) & 0x10) != 0) && ((param_4 & 4) != 0)) {
    iVar6 = 0;
    while ((acStack_1a0[iVar6 * 8 + 2] != '\x03' || (acStack_1a0[iVar6 * 8 + 3] != '\0'))) {
      iVar6 = iVar6 + 1;
    }
    FUN_00752ad0(acStack_1a0[iVar6 * 8],
                 (uint)*(ushort *)(acStack_1a0 + iVar6 * 8 + -2) +
                 aiStack_1c4[auStack_1a4[iVar6 * 4]],*(undefined4 *)(*(int *)(iVar10 + 0x5c) + 0x18)
                 ,*(undefined4 *)(param_2 + 0x3c),
                 *(undefined4 *)((uint)auStack_1a4[iVar6 * 4] * 0x10 + 0x18 + param_2));
  }
  if ((((uint)piStack_1b4 & 0x10000) != 0) && ((param_4 & 0xff2) != 0)) {
    iVar6 = 0;
    while ((acStack_1a0[iVar6 * 8 + 2] != '\x06' || (acStack_1a0[iVar6 * 8 + 3] != '\0'))) {
      iVar6 = iVar6 + 1;
    }
    FUN_00754e20(acStack_1a0[iVar6 * 8],
                 (uint)*(ushort *)(acStack_1a0 + iVar6 * 8 + -2) +
                 aiStack_1c4[auStack_1a4[iVar6 * 4]],*(undefined4 *)(*(int *)(iVar10 + 0x5c) + 0x14)
                 ,*(undefined4 *)(iVar10 + 0x30 + aiStack_1c4[3] * 4),param_2,
                 *(undefined4 *)((uint)auStack_1a4[iVar6 * 4] * 0x10 + 0x18 + param_2));
  }
  if (((aiStack_1c4[3] != 0) && ((param_4 & 0xff0) != 0)) && (uVar12 = 0, aiStack_1c4[3] != 0)) {
    puVar5 = (undefined4 *)(unaff_EBX + 0x34);
    do {
      if ((param_4 & 0x10 << ((byte)uVar12 & 0x1f)) != 0) {
        iVar10 = 0;
        while ((acStack_1a0[iVar10 * 8 + 2] != '\x05' ||
               ((byte)acStack_1a0[iVar10 * 8 + 3] != uVar12))) {
          iVar10 = iVar10 + 1;
        }
        FUN_007544e0(acStack_1a0[iVar10 * 8],
                     (uint)*(ushort *)(acStack_1a0 + iVar10 * 8 + -2) +
                     aiStack_1c4[auStack_1a4[iVar10 * 4]],*puVar5,*(undefined4 *)(param_2 + 0x3c),
                     *(undefined4 *)((uint)auStack_1a4[iVar10 * 4] * 0x10 + 0x18 + param_2));
      }
      uVar12 = uVar12 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar12 < (uint)aiStack_1c4[3]);
  }
  if (((*(byte *)(unaff_EBX + 8) & 8) != 0) && ((param_4 & 8) != 0)) {
    iVar10 = 0;
    while ((acStack_1a0[iVar10 * 8 + 2] != '\n' || (acStack_1a0[iVar10 * 8 + 3] != '\0'))) {
      iVar10 = iVar10 + 1;
    }
    uVar4 = *(ushort *)(acStack_1a0 + iVar10 * 8 + -2);
    iVar6 = *(int *)(param_2 + 4);
    piStack_1b4 = aiStack_1c4 + auStack_1a4[iVar10 * 4];
    iVar10 = *(int *)((uint)auStack_1a4[iVar10 * 4] * 0x10 + 0x18 + param_2);
    piVar11 = (int *)(param_2 + 0x44);
    do {
      iVar7 = FUN_00754ae0(*piVar11 * iVar10 + *piStack_1b4 + (uint)uVar4,
                           *(int *)(unaff_EBX + 0x30) + *piVar11 * 4,piVar11[5],iVar10);
      piVar11[2] = iVar7;
      piVar11 = piVar11 + 9;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  uVar12 = uStack_1b0;
  uVar14 = 0;
  if (uStack_1b0 != 0) {
    do {
      if (aiStack_1c4[uVar14] != 0) {
        piVar11 = *(int **)((uVar14 + 1) * 0x10 + param_2);
        (**(code **)(*piVar11 + 0x30))(piVar11);
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < uVar12);
  }
  return;
}

