/*
 * Decompiled function
 * Entry address: 0x720930
 * Signature: undefined FUN_00720930(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00420d40 @ 0x420d40 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: float | float
 * TYPE: short | short
 */

void FUN_00720930(int param_1,undefined4 *param_2,float param_3,float param_4,undefined4 param_5,
                 char *param_6,float param_7)

{
  undefined4 *puVar1;
  float *pfVar2;
  short sVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int *piVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_4;
  
  iVar14 = DAT_00b7cb84;
  if (DAT_00a43088 != '\x01') {
    iVar13 = 0;
    iVar11 = 0;
    piVar8 = &DAT_00c79be8;
    do {
      if ((*(char *)((int)piVar8 + 0x16) == '\x01') && (*piVar8 == param_1)) {
LAB_00720abe:
        if (iVar11 < 0x20) {
          iVar13 = iVar11 * 0x158;
          if (((&DAT_00c79bf8)[iVar11 * 0x56] == 3) != (bool)*param_6) {
            iVar14 = DAT_00b7cb84 + 10000;
            iVar10 = DAT_00b7cb84 + 20000;
            (&DAT_00c79bfe)[iVar13] = 2;
            (&DAT_00c79bf0)[iVar11 * 0x56] = iVar14;
            (&DAT_00c79bf4)[iVar11 * 0x56] = iVar10;
            return;
          }
          uVar12 = DAT_00b7cb84 - (&DAT_00c79bec)[iVar11 * 0x56];
          (&DAT_00c79bff)[iVar13] = 1;
          if (uVar12 < 0x65) {
            puVar1 = &DAT_00c79aa8 + iVar11 * 0x56 + (short)(&DAT_00c79bfc)[iVar11 * 0xac] * 3;
            *puVar1 = *param_2;
            puVar1[1] = param_2[1];
            puVar1[2] = param_2[2];
            return;
          }
          sVar3 = (&DAT_00c79bfc)[iVar11 * 0xac];
          (&DAT_00c79bec)[iVar11 * 0x56] = iVar14;
          if (0xe < sVar3) {
            (&DAT_00c79bec)[iVar11 * 0x56] = iVar14;
            (&DAT_00c79bfe)[iVar13] = 2;
            (&DAT_00c79bf0)[iVar11 * 0x56] = iVar14 + 10000;
            (&DAT_00c79bf4)[iVar11 * 0x56] = iVar14 + 20000;
            *param_6 = '\0';
            return;
          }
          sVar3 = sVar3 + 1;
          (&DAT_00c79bfc)[iVar11 * 0xac] = sVar3;
          puVar1 = &DAT_00c79aa8 + iVar11 * 0x56 + sVar3 * 3;
          *puVar1 = *param_2;
          puVar1[1] = param_2[1];
          puVar1[2] = param_2[2];
          pfVar2 = (float *)(&DAT_00c79aa8 +
                            iVar11 * 0x56 + (short)(&DAT_00c79bfc)[iVar11 * 0xac] * 3);
          fVar4 = pfVar2[1] - pfVar2[-2];
          fVar5 = pfVar2[-3] - *pfVar2;
          fVar6 = SQRT(fVar4 * fVar4 + fVar5 * fVar5);
          if (fVar6 < 0.0 == (fVar6 == 0.0)) {
            fVar4 = (1.0 / fVar6) * fVar4;
            fVar5 = (1.0 / fVar6) * fVar5;
          }
          else {
            fVar4 = 1.0;
          }
          fVar6 = SQRT(param_4 * param_4 + param_3 * param_3);
          if (fVar6 < 0.0 == (fVar6 == 0.0)) {
            param_3 = (1.0 / fVar6) * param_3;
            param_4 = (1.0 / fVar6) * param_4;
          }
          else {
            param_3 = 1.0;
          }
          fVar6 = ABS(fVar5 * param_4 + fVar4 * param_3) + 1.0;
          (&DAT_00c79b68)[iVar11 * 0x56 + (int)(short)(&DAT_00c79bfc)[iVar11 * 0xac]] =
               fVar6 * fVar4 * param_7 * 0.5;
          (&DAT_00c79ba8)[iVar11 * 0x56 + (int)(short)(&DAT_00c79bfc)[iVar11 * 0xac]] =
               fVar6 * fVar5 * param_7 * 0.5;
          sVar3 = (&DAT_00c79bfc)[iVar11 * 0xac];
          if (sVar3 == 1) {
            (&DAT_00c79b68)[iVar11 * 0x56] = (&DAT_00c79b6c)[iVar11 * 0x56];
            (&DAT_00c79ba8)[iVar11 * 0x56] = (&DAT_00c79bac)[iVar11 * 0x56];
          }
          if (sVar3 < 9) {
            return;
          }
          *param_6 = '\0';
          return;
        }
        break;
      }
      if ((*(char *)((int)piVar8 + 0x16e) == '\x01') && (piVar8[0x56] == param_1)) {
        iVar11 = iVar11 + 1;
        goto LAB_00720abe;
      }
      if ((*(char *)((int)piVar8 + 0x2c6) == '\x01') && (piVar8[0xac] == param_1)) {
        iVar11 = iVar11 + 2;
        goto LAB_00720abe;
      }
      if ((*(char *)((int)piVar8 + 0x41e) == '\x01') && (piVar8[0x102] == param_1)) {
        iVar11 = iVar11 + 3;
        goto LAB_00720abe;
      }
      if ((*(char *)((int)piVar8 + 0x576) == '\x01') && (piVar8[0x158] == param_1)) {
        iVar11 = iVar11 + 4;
        goto LAB_00720abe;
      }
      if ((*(char *)((int)piVar8 + 0x6ce) == '\x01') && (piVar8[0x1ae] == param_1)) {
        iVar11 = iVar11 + 5;
        goto LAB_00720abe;
      }
      if ((*(char *)((int)piVar8 + 0x826) == '\x01') && (piVar8[0x204] == param_1)) {
        iVar11 = iVar11 + 6;
        goto LAB_00720abe;
      }
      if ((*(char *)((int)piVar8 + 0x97e) == '\x01') && (piVar8[0x25a] == param_1)) {
        iVar11 = iVar11 + 7;
        goto LAB_00720abe;
      }
      piVar8 = piVar8 + 0x2b0;
      iVar11 = iVar11 + 8;
    } while ((int)piVar8 < 0xc7c6e8);
    iVar14 = 0;
    pcVar9 = &DAT_00c79d56;
    do {
      if (pcVar9[-0x158] == '\0') {
LAB_00720d13:
        if (iVar14 < 0x20) goto LAB_00720e21;
        break;
      }
      if (*pcVar9 == '\0') {
        iVar14 = iVar14 + 1;
        goto LAB_00720d13;
      }
      if (pcVar9[0x158] == '\0') {
        iVar14 = iVar14 + 2;
        goto LAB_00720d13;
      }
      if (pcVar9[0x2b0] == '\0') {
        iVar14 = iVar14 + 3;
        goto LAB_00720d13;
      }
      if (pcVar9[0x408] == '\0') {
        iVar14 = iVar14 + 4;
        goto LAB_00720d13;
      }
      if (pcVar9[0x560] == '\0') {
        iVar14 = iVar14 + 5;
        goto LAB_00720d13;
      }
      if (pcVar9[0x6b8] == '\0') {
        iVar14 = iVar14 + 6;
        goto LAB_00720d13;
      }
      if (pcVar9[0x810] == '\0') {
        iVar14 = iVar14 + 7;
        goto LAB_00720d13;
      }
      pcVar9 = pcVar9 + 0xac0;
      iVar14 = iVar14 + 8;
    } while ((int)pcVar9 < 0xc7c856);
    uVar12 = 0xffffffff;
    iStack_1c = -1;
    iVar11 = 0;
    do {
      if (((&DAT_00c79bff)[iVar13] == '\0') && (*(uint *)((int)&DAT_00c79bec + iVar13) < uVar12)) {
        pfVar2 = (float *)((int)&DAT_00c79aa8 +
                          *(short *)((int)&DAT_00c79bfc + iVar13) * 0xc + iVar13);
        fStack_4 = pfVar2[2] + *(float *)((int)&DAT_00c79ab0 + iVar13);
        fStack_18 = (*pfVar2 + *(float *)((int)&DAT_00c79aa8 + iVar13)) * 0.5;
        fStack_14 = (pfVar2[1] + *(float *)((int)&DAT_00c79aac + iVar13)) * 0.5;
        fStack_10 = fStack_4 * 0.5;
        fVar4 = *(float *)((int)&DAT_00c79aa8 + iVar13) - fStack_18;
        fVar6 = *(float *)((int)&DAT_00c79aac + iVar13) - fStack_14;
        fVar5 = *(float *)((int)&DAT_00c79ab0 + iVar13) - fStack_10;
        cVar7 = FUN_00420d40(&fStack_18,SQRT(fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5));
        if (cVar7 == '\0') {
          uVar12 = *(uint *)((int)&DAT_00c79bec + iVar13);
          iStack_1c = iVar11;
        }
      }
      iVar13 = iVar13 + 0x158;
      iVar11 = iVar11 + 1;
    } while (iVar13 < 0x2b00);
    if (-1 < iStack_1c) {
      iVar14 = iStack_1c;
    }
    if (iVar14 < 0x20) {
LAB_00720e21:
      (&DAT_00c79be8)[iVar14 * 0x56] = param_1;
      (&DAT_00c79bfe)[iVar14 * 0x158] = 1;
      (&DAT_00c79aa8)[iVar14 * 0x56] = *param_2;
      (&DAT_00c79aac)[iVar14 * 0x56] = param_2[1];
      (&DAT_00c79ab0)[iVar14 * 0x56] = param_2[2];
      iVar11 = DAT_00b7cb84 + -1000;
      (&DAT_00c79b68)[iVar14 * 0x56] = 0;
      (&DAT_00c79ba8)[iVar14 * 0x56] = 0;
      (&DAT_00c79bff)[iVar14 * 0x158] = 1;
      (&DAT_00c79bfc)[iVar14 * 0xac] = 0;
      (&DAT_00c79bec)[iVar14 * 0x56] = iVar11;
      if (*param_6 != '\0') {
        (&DAT_00c79bf8)[iVar14 * 0x56] = 3;
        return;
      }
      (&DAT_00c79bf8)[iVar14 * 0x56] = param_5;
      return;
    }
    *param_6 = '\0';
  }
  return;
}

