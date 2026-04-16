/*
 * Decompiled function
 * Entry address: 0x45e300
 * Signature: undefined FUN_0045e300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: thunk_FUN_004058d5 @ 0x45d430 | (global)
 * CALLEE: FUN_0059add0 @ 0x59add0 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0045b730 @ 0x45b730 | (global)
 * CALLEE: FUN_0045bf90 @ 0x45bf90 | (global)
 * CALLEE: FUN_0045c070 @ 0x45c070 | (global)
 * CALLEE: thunk_FUN_0156a610 @ 0x45cd10 | (global)
 * CALLEE: FUN_0045c750 @ 0x45c750 | (global)
 * CALLEE: FUN_0045c940 @ 0x45c940 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: byte | byte
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: short | short
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

/* WARNING: Removing unreachable block (ram,0x0045e45d) */

void FUN_0045e300(void)

{
  short sVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iStack_14;
  undefined1 auStack_c [12];
  
  piVar3 = DAT_00b74494;
  piVar2 = DAT_00b74490;
  iVar10 = 0;
  iVar12 = 0x74;
  if (0 < DAT_00b74494[2]) {
    iVar14 = 0;
    do {
      if ((((*(byte *)(DAT_00b74494[1] + iVar10) & 0x80) == 0) &&
          (iVar5 = *DAT_00b74494 + iVar14, iVar5 != 0)) && (*(int *)(iVar5 + 0x18) != 0)) {
        switch(*(undefined4 *)(iVar5 + 0x594)) {
        case 0:
        case 1:
        case 2:
        case 5:
        case 0xb:
          iVar12 = iVar12 + 0x34;
          break;
        case 3:
        case 9:
        case 10:
          iVar12 = iVar12 + 0x38;
          break;
        case 4:
          iVar12 = iVar12 + 0x3c;
          break;
        case 6:
          iVar12 = iVar12 + 0x4c;
        }
      }
      iVar10 = iVar10 + 1;
      iVar14 = iVar14 + 0xa18;
    } while (iVar10 < DAT_00b74494[2]);
  }
  iVar10 = 0;
  if (0 < DAT_00b74490[2]) {
    iVar14 = 0;
    do {
      if (((-1 < *(char *)(iVar10 + piVar2[1])) && (iVar5 = *piVar2 + iVar14, iVar5 != 0)) &&
         (*(int *)(iVar5 + 0x18) != 0)) {
        iVar13 = iVar12;
        if ((*(uint *)(iVar5 + 0x470) & 0x2000) == 0) {
          iVar13 = iVar12 + 8;
          cVar4 = FUN_005df8f0();
          if (cVar4 != '\0') {
            iVar13 = iVar12 + 0x80;
          }
        }
        iVar12 = iVar13 + 0x34;
      }
      iVar10 = iVar10 + 1;
      iVar14 = iVar14 + 0x7c4;
    } while (iVar10 < piVar2[2]);
  }
  pcVar6 = &DAT_00c7c78c;
  do {
    if (pcVar6[-0x2c] != '\0') {
      iVar12 = iVar12 + 0x1c;
    }
    if (*pcVar6 != '\0') {
      iVar12 = iVar12 + 0x1c;
    }
    if (pcVar6[0x2c] != '\0') {
      iVar12 = iVar12 + 0x1c;
    }
    if (pcVar6[0x58] != '\0') {
      iVar12 = iVar12 + 0x1c;
    }
    if (pcVar6[0x84] != '\0') {
      iVar12 = iVar12 + 0x1c;
    }
    if (pcVar6[0xb0] != '\0') {
      iVar12 = iVar12 + 0x1c;
    }
    if (pcVar6[0xdc] != '\0') {
      iVar12 = iVar12 + 0x1c;
    }
    if (pcVar6[0x108] != '\0') {
      iVar12 = iVar12 + 0x1c;
    }
    pcVar6 = pcVar6 + 0x160;
  } while ((int)pcVar6 < 0xc7ca4c);
  if (0x18690 < (uint)(DAT_0097fb70 + 0x14 + iVar12)) {
    DAT_0097fb74[DAT_0097fb70] = 0;
    (&DAT_0097fb7c)[DAT_0097fb78] = 1;
    uVar7 = DAT_0097fb78 + 1 & 0x80000007;
    DAT_0097fb78 = (byte)uVar7;
    (&DAT_0097fb7c)[uVar7] = 2;
    DAT_0097fb74 = &DAT_0097fb88 + uVar7 * 100000;
    DAT_0097fb70 = 0;
    *DAT_0097fb74 = 0;
    thunk_FUN_004058d5();
  }
  puVar9 = DAT_0097fb74 + DAT_0097fb70;
  *puVar9 = 5;
  FUN_0059add0(&DAT_00b6f99c);
  puVar8 = (undefined4 *)FUN_0056e010(auStack_c,0xffffffff);
  *(undefined4 *)(puVar9 + 0x4c) = *puVar8;
  iVar10 = FUN_0056e010(auStack_c,0xffffffff);
  *(undefined4 *)(puVar9 + 0x50) = *(undefined4 *)(iVar10 + 4);
  iVar10 = FUN_0056e010(auStack_c,0xffffffff);
  *(undefined4 *)(puVar9 + 0x54) = *(undefined4 *)(iVar10 + 8);
  iVar12 = 0;
  puVar9[1] = (&DAT_00b7ce48)[(uint)DAT_00b7cd74 * 100] != 0;
  puVar9 = DAT_0097fb74;
  iVar10 = DAT_0097fb70;
  DAT_0097fb70 = DAT_0097fb70 + 0x58;
  DAT_0097fb74[DAT_0097fb70] = 6;
  puVar9[iVar10 + 0x59] = DAT_00b70153;
  puVar9[iVar10 + 0x5a] = DAT_00b70152;
  DAT_0097fb70 = DAT_0097fb70 + 4;
  puVar9 = DAT_0097fb74 + DAT_0097fb70;
  *puVar9 = 7;
  puVar9[1] = DAT_00c81320;
  puVar9[2] = DAT_00c8131c;
  *(undefined4 *)(puVar9 + 4) = DAT_00c8130c;
  DAT_0097fb70 = DAT_0097fb70 + 8;
  puVar9 = DAT_0097fb74 + DAT_0097fb70;
  *puVar9 = 9;
  *(undefined4 *)(puVar9 + 4) = DAT_00b7cb84;
  DAT_0097fb70 = DAT_0097fb70 + 8;
  if (0 < piVar3[2]) {
    iStack_14 = 0;
    do {
      if (((-1 < *(char *)(iVar12 + piVar3[1])) && (iVar10 = *piVar3 + iStack_14, iVar10 != 0)) &&
         (*(int *)(iVar10 + 0x18) != 0)) {
        switch(*(undefined4 *)(iVar10 + 0x594)) {
        case 0:
        case 1:
        case 2:
        case 5:
        case 0xb:
          DAT_0097fb74[DAT_0097fb70] = 1;
          FUN_0045b730(iVar10,iVar12);
          DAT_0097fb70 = DAT_0097fb70 + 0x34;
          break;
        case 3:
          puVar9 = DAT_0097fb74 + DAT_0097fb70;
          *puVar9 = 0x10;
          FUN_0045b730(iVar10,iVar12);
          *(undefined4 *)(puVar9 + 0x34) = *(undefined4 *)(iVar10 + 0x84c);
          DAT_0097fb70 = DAT_0097fb70 + 0x38;
          break;
        case 4:
          puVar9 = DAT_0097fb74 + DAT_0097fb70;
          *puVar9 = 0x11;
          FUN_0045b730(iVar10,iVar12);
          *(undefined4 *)(puVar9 + 0x38) = *(undefined4 *)(iVar10 + 0x9c8);
          *(undefined4 *)(puVar9 + 0x34) = *(undefined4 *)(iVar10 + 0x9c4);
          DAT_0097fb70 = DAT_0097fb70 + 0x3c;
          break;
        case 6:
          thunk_FUN_0156a610(iVar10,iVar12);
          DAT_0097fb70 = DAT_0097fb70 + 0x4c;
          break;
        case 9:
          FUN_0045c070(iVar10,iVar12);
          DAT_0097fb70 = DAT_0097fb70 + 0x38;
          break;
        case 10:
          FUN_0045bf90(iVar10,iVar12);
          DAT_0097fb70 = DAT_0097fb70 + 0x38;
        }
      }
      iVar12 = iVar12 + 1;
      iStack_14 = iStack_14 + 0xa18;
    } while (iVar12 < piVar3[2]);
  }
  iVar10 = 0;
  if (0 < piVar2[2]) {
    iVar12 = 0;
    do {
      if (((-1 < *(char *)(iVar10 + piVar2[1])) && (iVar14 = *piVar2 + iVar12, iVar14 != 0)) &&
         (*(int *)(iVar14 + 0x18) != 0)) {
        if ((*(uint *)(iVar14 + 0x470) & 0x2000) == 0) {
          puVar9 = DAT_0097fb74 + DAT_0097fb70;
          *puVar9 = 3;
          puVar9[1] = (char)iVar10;
          sVar1 = *(short *)(iVar14 + 0x22);
          *(short *)(puVar9 + 2) = sVar1;
          if ((0x121 < sVar1) && (sVar1 < 0x12d)) {
            *(undefined2 *)(puVar9 + 2) = 7;
          }
          puVar9[4] = *(undefined1 *)(iVar14 + 0x598);
          DAT_0097fb70 = DAT_0097fb70 + 8;
          cVar4 = FUN_005df8f0();
          if (cVar4 != '\0') {
            FUN_0045c750(*(undefined4 *)(*(int *)(iVar14 + 0x480) + 4),DAT_0097fb74 + DAT_0097fb70);
            DAT_0097fb70 = DAT_0097fb70 + 0x78;
          }
          *(uint *)(iVar14 + 0x470) = *(uint *)(iVar14 + 0x470) | 0x2000;
        }
        FUN_0045c940(iVar14,iVar10);
      }
      iVar10 = iVar10 + 1;
      iVar12 = iVar12 + 0x7c4;
    } while (iVar10 < piVar2[2]);
  }
  cVar4 = '\0';
  puVar8 = &DAT_00c7c748;
  do {
    if (*(char *)(puVar8 + 6) != '\0') {
      puVar9 = DAT_0097fb74 + DAT_0097fb70;
      *puVar9 = 10;
      puVar9[3] = cVar4;
      *(undefined4 *)(puVar9 + 4) = *puVar8;
      *(undefined4 *)(puVar9 + 8) = puVar8[1];
      *(undefined4 *)(puVar9 + 0xc) = puVar8[2];
      *(undefined4 *)(puVar9 + 0x10) = puVar8[3];
      *(undefined4 *)(puVar9 + 0x14) = puVar8[4];
      *(undefined4 *)(puVar9 + 0x18) = puVar8[5];
      DAT_0097fb70 = DAT_0097fb70 + 0x1c;
    }
    if (*(char *)(puVar8 + 0x11) != '\0') {
      puVar9 = DAT_0097fb74 + DAT_0097fb70;
      *puVar9 = 10;
      puVar9[3] = cVar4 + '\x01';
      *(undefined4 *)(puVar9 + 4) = puVar8[0xb];
      *(undefined4 *)(puVar9 + 8) = puVar8[0xc];
      *(undefined4 *)(puVar9 + 0xc) = puVar8[0xd];
      *(undefined4 *)(puVar9 + 0x10) = puVar8[0xe];
      *(undefined4 *)(puVar9 + 0x14) = puVar8[0xf];
      *(undefined4 *)(puVar9 + 0x18) = puVar8[0x10];
      DAT_0097fb70 = DAT_0097fb70 + 0x1c;
    }
    if (*(char *)(puVar8 + 0x1c) != '\0') {
      puVar9 = DAT_0097fb74 + DAT_0097fb70;
      *puVar9 = 10;
      puVar9[3] = cVar4 + '\x02';
      *(undefined4 *)(puVar9 + 4) = puVar8[0x16];
      *(undefined4 *)(puVar9 + 8) = puVar8[0x17];
      *(undefined4 *)(puVar9 + 0xc) = puVar8[0x18];
      *(undefined4 *)(puVar9 + 0x10) = puVar8[0x19];
      *(undefined4 *)(puVar9 + 0x14) = puVar8[0x1a];
      *(undefined4 *)(puVar9 + 0x18) = puVar8[0x1b];
      DAT_0097fb70 = DAT_0097fb70 + 0x1c;
    }
    if (*(char *)(puVar8 + 0x27) != '\0') {
      puVar9 = DAT_0097fb74 + DAT_0097fb70;
      *puVar9 = 10;
      puVar9[3] = cVar4 + '\x03';
      *(undefined4 *)(puVar9 + 4) = puVar8[0x21];
      *(undefined4 *)(puVar9 + 8) = puVar8[0x22];
      *(undefined4 *)(puVar9 + 0xc) = puVar8[0x23];
      *(undefined4 *)(puVar9 + 0x10) = puVar8[0x24];
      *(undefined4 *)(puVar9 + 0x14) = puVar8[0x25];
      *(undefined4 *)(puVar9 + 0x18) = puVar8[0x26];
      DAT_0097fb70 = DAT_0097fb70 + 0x1c;
    }
    if (*(char *)(puVar8 + 0x32) != '\0') {
      puVar9 = DAT_0097fb74 + DAT_0097fb70;
      *puVar9 = 10;
      puVar9[3] = cVar4 + '\x04';
      *(undefined4 *)(puVar9 + 4) = puVar8[0x2c];
      *(undefined4 *)(puVar9 + 8) = puVar8[0x2d];
      *(undefined4 *)(puVar9 + 0xc) = puVar8[0x2e];
      *(undefined4 *)(puVar9 + 0x10) = puVar8[0x2f];
      *(undefined4 *)(puVar9 + 0x14) = puVar8[0x30];
      *(undefined4 *)(puVar9 + 0x18) = puVar8[0x31];
      DAT_0097fb70 = DAT_0097fb70 + 0x1c;
    }
    if (*(char *)(puVar8 + 0x3d) != '\0') {
      puVar9 = DAT_0097fb74 + DAT_0097fb70;
      *puVar9 = 10;
      puVar9[3] = cVar4 + '\x05';
      *(undefined4 *)(puVar9 + 4) = puVar8[0x37];
      *(undefined4 *)(puVar9 + 8) = puVar8[0x38];
      *(undefined4 *)(puVar9 + 0xc) = puVar8[0x39];
      *(undefined4 *)(puVar9 + 0x10) = puVar8[0x3a];
      *(undefined4 *)(puVar9 + 0x14) = puVar8[0x3b];
      *(undefined4 *)(puVar9 + 0x18) = puVar8[0x3c];
      DAT_0097fb70 = DAT_0097fb70 + 0x1c;
    }
    if (*(char *)(puVar8 + 0x48) != '\0') {
      puVar9 = DAT_0097fb74 + DAT_0097fb70;
      *puVar9 = 10;
      puVar9[3] = cVar4 + '\x06';
      *(undefined4 *)(puVar9 + 4) = puVar8[0x42];
      *(undefined4 *)(puVar9 + 8) = puVar8[0x43];
      *(undefined4 *)(puVar9 + 0xc) = puVar8[0x44];
      *(undefined4 *)(puVar9 + 0x10) = puVar8[0x45];
      *(undefined4 *)(puVar9 + 0x14) = puVar8[0x46];
      *(undefined4 *)(puVar9 + 0x18) = puVar8[0x47];
      DAT_0097fb70 = DAT_0097fb70 + 0x1c;
    }
    if (*(char *)(puVar8 + 0x53) != '\0') {
      puVar9 = DAT_0097fb74 + DAT_0097fb70;
      *puVar9 = 10;
      puVar9[3] = cVar4 + '\a';
      *(undefined4 *)(puVar9 + 4) = puVar8[0x4d];
      *(undefined4 *)(puVar9 + 8) = puVar8[0x4e];
      *(undefined4 *)(puVar9 + 0xc) = puVar8[0x4f];
      *(undefined4 *)(puVar9 + 0x10) = puVar8[0x50];
      *(undefined4 *)(puVar9 + 0x14) = puVar8[0x51];
      *(undefined4 *)(puVar9 + 0x18) = puVar8[0x52];
      DAT_0097fb70 = DAT_0097fb70 + 0x1c;
    }
    puVar8 = puVar8 + 0x58;
    cVar4 = cVar4 + '\b';
  } while ((int)puVar8 < 0xc7ca08);
  puVar9 = DAT_0097fb74 + DAT_0097fb70;
  *puVar9 = 0xc;
  *(undefined4 *)(puVar9 + 4) = DAT_00b6f084;
  *(undefined4 *)(puVar9 + 8) = DAT_00b6f154;
  bVar11 = puVar9[0xd] ^ (puVar9[0xd] ^ DAT_00c7c70c) & 1;
  puVar9[0xd] = bVar11;
  puVar9[0xd] = (DAT_00c7c70d << 1 ^ bVar11) & 2 ^ bVar11;
  puVar9[0xc] = (undefined1)DAT_00b72914;
  DAT_0097fb70 = DAT_0097fb70 + 0x10;
  DAT_0097fb74[DAT_0097fb70] = 8;
  DAT_0097fb70 = DAT_0097fb70 + 4;
  DAT_0097fb74[DAT_0097fb70] = 0;
  return;
}

