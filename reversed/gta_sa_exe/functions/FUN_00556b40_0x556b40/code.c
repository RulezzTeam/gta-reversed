/*
 * Decompiled function
 * Entry address: 0x556b40
 * Signature: undefined FUN_00556b40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00556070 @ 0x556070 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: uint | uint
 */

/* WARNING: Removing unreachable block (ram,0x005572bf) */
/* WARNING: Removing unreachable block (ram,0x005570d3) */
/* WARNING: Removing unreachable block (ram,0x005571c5) */
/* WARNING: Removing unreachable block (ram,0x005573bc) */

undefined4
FUN_00556b40(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,char param_6,undefined1 param_7,byte param_8,int param_9,int param_10)

{
  float fVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uStack_2c;
  int iStack_28;
  
  iVar3 = 0;
  piVar7 = &DAT_00b76bb8;
  do {
    if ((*(char *)((int)piVar7 + 0x25) != '\0') && (*piVar7 == param_1)) {
      iVar3 = iVar3 * 0x328;
      *(undefined4 *)(&DAT_00b768b8 + iVar3) = param_3;
      *(undefined4 *)(iVar3 + 0xb768bc) = param_4;
      *(undefined4 *)(iVar3 + 0xb768c0) = param_5;
      puVar6 = (undefined4 *)(&DAT_00b76a38 + iVar3);
      *puVar6 = 0;
      *(undefined4 *)(iVar3 + 0xb76a3c) = 0;
      *(undefined4 *)(iVar3 + 0xb76a40) = 0;
      *(byte *)(iVar3 + 0xb76bdf) = *(byte *)(iVar3 + 0xb76bdf) | 1;
      iVar11 = 0;
      *(undefined1 *)(iVar3 + 0xb76bdc) = param_7;
      do {
        puVar6[-0x60] = param_3;
        puVar6[-0x5f] = param_4;
        puVar6[-0x5e] = param_5;
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        iVar11 = iVar11 + 1;
        puVar6 = puVar6 + 3;
      } while (iVar11 <= (int)(uint)*(byte *)(iVar3 + 0xb76bdc));
      FUN_00556070();
      return 1;
    }
    piVar7 = piVar7 + 0xca;
    iVar3 = iVar3 + 1;
  } while ((int)piVar7 < 0xb784f8);
  iVar3 = 0;
  pcVar4 = &DAT_00b76bdd;
  while (*pcVar4 != '\0') {
    pcVar4 = pcVar4 + 0x328;
    iVar3 = iVar3 + 1;
    if (0xb7851c < (int)pcVar4) {
      return 0;
    }
  }
  iVar11 = iVar3 * 0x328;
  (&DAT_00b76bb8)[iVar3 * 0xca] = param_1;
  *(undefined4 *)(&DAT_00b768b8 + iVar11) = param_3;
  *(undefined4 *)(iVar11 + 0xb768bc) = param_4;
  *(undefined4 *)(iVar11 + 0xb768c0) = param_5;
  *(undefined4 *)(&DAT_00b76a38 + iVar11) = 0;
  *(undefined4 *)(iVar11 + 0xb76a3c) = 0;
  *(undefined4 *)(iVar11 + 0xb76a40) = 0;
  *(undefined1 *)(iVar11 + 0xb76bdc) = param_7;
  *(byte *)(iVar11 + 0xb76bdf) = (param_8 & 1) << 2 | *(byte *)(iVar11 + 0xb76bdf) & 0xf9 | 1;
  *(undefined4 *)(iVar11 + 0xb76bbc) = 0;
  *(undefined4 *)(iVar11 + 0xb76bcc) = 0;
  (&DAT_00b76bd0)[iVar3 * 0xca] = 0;
  if ((param_9 == 0) || ((*(byte *)(param_9 + 0x36) & 7) != 2)) {
    *(undefined4 *)(&DAT_00b76bd4 + iVar11) = 0x3f000000;
  }
  else {
    *(undefined4 *)(&DAT_00b76bd4 + iVar11) = 0x3f666666;
  }
  *(undefined1 *)(iVar11 + 0xb76bde) = 0;
  *(int *)(iVar11 + 0xb76bc8) = param_9;
  (&DAT_00b76bdd)[iVar11] = param_2;
  if (param_9 != 0) {
    FUN_00571b70((int *)(iVar11 + 0xb76bc8));
  }
  if (param_6 == '\0') {
    *(undefined4 *)(iVar11 + 0xb76bd8) = 0;
  }
  else {
    *(int *)(iVar11 + 0xb76bd8) = DAT_00b7cb84 + param_10;
  }
  bVar2 = (&DAT_00b76bdd)[iVar11];
  switch(bVar2) {
  case 3:
    *(undefined4 *)(&DAT_00b76bc0 + iVar11) = 0x41200000;
    *(undefined4 *)(&DAT_00b76bc4 + iVar11) = 0x3ea5294a;
    break;
  case 4:
    *(undefined4 *)(&DAT_00b76bc0 + iVar11) = 0x42480000;
    *(undefined4 *)(&DAT_00b76bc4 + iVar11) = 0x3fce739d;
    break;
  case 5:
  case 6:
  case 7:
    *(undefined4 *)(&DAT_00b76bc0 + iVar11) = 0x42880000;
    *(undefined4 *)(&DAT_00b76bc4 + iVar11) = 0x400c6319;
    break;
  default:
    *(undefined4 *)(&DAT_00b76bc0 + iVar11) = 0x41a00000;
    *(undefined4 *)(&DAT_00b76bc4 + iVar11) = 0x3f25294a;
  }
  if ((bVar2 < 4) || (7 < bVar2)) {
    uStack_2c = 1;
    iStack_28 = 0;
    puVar6 = (undefined4 *)(iVar11 + 0xb768c0);
    do {
      uVar9 = uStack_2c & 1;
      if (uVar9 == 0) {
        uVar10 = *puVar6;
        puVar6[1] = (float)puVar6[-2] - *(float *)(&DAT_00b76bc4 + iVar11);
        puVar6[2] = puVar6[-1];
      }
      else {
        uVar10 = *puVar6;
        puVar6[1] = *(float *)(&DAT_00b76bc4 + iVar11) + (float)puVar6[-2];
        puVar6[2] = puVar6[-1];
      }
      puVar6[3] = uVar10;
      puVar6[0x61] = 0;
      puVar6[0x62] = 0;
      puVar6[99] = 0;
      pfVar5 = (float *)(puVar6 + 4);
      *pfVar5 = (float)puVar6[1] - *(float *)(&DAT_00b76bc4 + iVar11);
      puVar6[5] = puVar6[2];
      puVar6[6] = puVar6[3];
      puVar6[100] = 0;
      puVar6[0x65] = 0;
      puVar6[0x66] = 0;
      if (uVar9 == 0) {
        uVar10 = puVar6[6];
        puVar6[7] = *pfVar5 - *(float *)(&DAT_00b76bc4 + iVar11);
        puVar6[8] = puVar6[5];
      }
      else {
        uVar10 = puVar6[6];
        puVar6[7] = *(float *)(&DAT_00b76bc4 + iVar11) + *pfVar5;
        puVar6[8] = puVar6[5];
      }
      puVar6[9] = uVar10;
      puVar6[0x67] = 0;
      puVar6[0x68] = 0;
      puVar6[0x69] = 0;
      puVar6[10] = (float)puVar6[7] - *(float *)(&DAT_00b76bc4 + iVar11);
      puVar6[0xb] = puVar6[8];
      puVar6[0xc] = puVar6[9];
      puVar6[0x6a] = 0;
      puVar6[0x6b] = 0;
      puVar6[0x6c] = 0;
      if (uVar9 == 0) {
        uVar10 = puVar6[0xc];
        puVar6[0xd] = (float)puVar6[10] - *(float *)(&DAT_00b76bc4 + iVar11);
        puVar6[0xe] = puVar6[0xb];
      }
      else {
        uVar10 = puVar6[0xc];
        puVar6[0xd] = *(float *)(&DAT_00b76bc4 + iVar11) + (float)puVar6[10];
        puVar6[0xe] = puVar6[0xb];
      }
      puVar6[0xf] = uVar10;
      puVar6[0x6d] = 0;
      puVar6[0x6e] = 0;
      puVar6[0x6f] = 0;
      puVar6[0x10] = (float)puVar6[0xd] - *(float *)(&DAT_00b76bc4 + iVar11);
      puVar6[0x11] = puVar6[0xe];
      puVar6[0x12] = puVar6[0xf];
      puVar6[0x70] = 0;
      puVar6[0x71] = 0;
      puVar6[0x72] = 0;
      if (uVar9 == 0) {
        uVar10 = puVar6[0x12];
        puVar6[0x13] = (float)puVar6[0x10] - *(float *)(&DAT_00b76bc4 + iVar11);
        puVar6[0x14] = puVar6[0x11];
      }
      else {
        uVar10 = puVar6[0x12];
        puVar6[0x13] = *(float *)(&DAT_00b76bc4 + iVar11) + (float)puVar6[0x10];
        puVar6[0x14] = puVar6[0x11];
      }
      puVar6[0x15] = uVar10;
      puVar6[0x73] = 0;
      puVar6[0x74] = 0;
      puVar6[0x75] = 0;
      puVar6[0x16] = (float)puVar6[0x13] - *(float *)(&DAT_00b76bc4 + iVar11);
      puVar6[0x17] = puVar6[0x14];
      puVar6[0x18] = puVar6[0x15];
      puVar6[0x76] = 0;
      puVar6[0x77] = 0;
      puVar6[0x78] = 0;
      uStack_2c = uStack_2c + 8;
      iVar3 = iStack_28 + 0x10;
      puVar6 = puVar6 + 0x18;
      iStack_28 = iStack_28 + 8;
    } while (iVar3 < 0x20);
    if ((int)uStack_2c < 0x20) {
      puVar6 = (undefined4 *)(iVar11 + 0xb768b4 + uStack_2c * 0xc);
      do {
        if ((uStack_2c & 1) == 0) {
          uVar10 = *puVar6;
          puVar6[1] = (float)puVar6[-2] - *(float *)(&DAT_00b76bc4 + iVar11);
          puVar6[2] = puVar6[-1];
        }
        else {
          uVar10 = *puVar6;
          puVar6[1] = *(float *)(&DAT_00b76bc4 + iVar11) + (float)puVar6[-2];
          puVar6[2] = puVar6[-1];
        }
        puVar6[3] = uVar10;
        puVar6[0x61] = 0;
        uStack_2c = uStack_2c + 1;
        puVar6[0x62] = 0;
        puVar6[99] = 0;
        puVar6 = puVar6 + 3;
      } while ((int)uStack_2c < 0x20);
    }
  }
  else {
    iVar3 = 1;
    pfVar5 = (float *)(iVar11 + 0xb768c0);
    do {
      fVar1 = *(float *)(&DAT_00b76bc4 + iVar11);
      pfVar5[1] = pfVar5[-2];
      pfVar5[2] = pfVar5[-1];
      pfVar5[3] = *pfVar5 - fVar1;
      fVar1 = *(float *)(&DAT_00b76bc4 + iVar11);
      pfVar5[4] = pfVar5[1];
      pfVar5[5] = pfVar5[2];
      pfVar5[6] = pfVar5[3] - fVar1;
      fVar1 = *(float *)(&DAT_00b76bc4 + iVar11);
      pfVar5[7] = pfVar5[4];
      pfVar5[8] = pfVar5[5];
      pfVar5[9] = pfVar5[6] - fVar1;
      fVar1 = *(float *)(&DAT_00b76bc4 + iVar11);
      pfVar5[10] = pfVar5[7];
      pfVar5[0xb] = pfVar5[8];
      pfVar5[0xc] = pfVar5[9] - fVar1;
      fVar1 = *(float *)(&DAT_00b76bc4 + iVar11);
      pfVar5[0xd] = pfVar5[10];
      pfVar5[0xe] = pfVar5[0xb];
      pfVar5[0xf] = pfVar5[0xc] - fVar1;
      fVar1 = *(float *)(&DAT_00b76bc4 + iVar11);
      pfVar5[0x10] = pfVar5[0xd];
      pfVar5[0x11] = pfVar5[0xe];
      iVar3 = iVar3 + 8;
      pfVar5[0x12] = pfVar5[0xf] - fVar1;
      fVar1 = *(float *)(&DAT_00b76bc4 + iVar11);
      pfVar5[0x13] = pfVar5[0x10];
      pfVar5[0x14] = pfVar5[0x11];
      pfVar5[0x15] = pfVar5[0x12] - fVar1;
      fVar1 = *(float *)(&DAT_00b76bc4 + iVar11);
      pfVar5[0x16] = pfVar5[0x13];
      pfVar5[0x17] = pfVar5[0x14];
      pfVar5[0x18] = pfVar5[0x15] - fVar1;
      pfVar5 = pfVar5 + 0x18;
    } while (iVar3 < 0x19);
    if (iVar3 < 0x20) {
      iVar8 = 0x20 - iVar3;
      pfVar5 = (float *)(iVar11 + 0xb768b4 + iVar3 * 0xc);
      do {
        fVar1 = *(float *)(&DAT_00b76bc4 + iVar11);
        pfVar5[1] = pfVar5[-2];
        pfVar5[2] = pfVar5[-1];
        iVar8 = iVar8 + -1;
        pfVar5[3] = *pfVar5 - fVar1;
        pfVar5 = pfVar5 + 3;
      } while (iVar8 != 0);
      FUN_00556070();
      return 1;
    }
  }
  FUN_00556070();
  return 1;
}

