/*
 * Decompiled function
 * Entry address: 0x706f60
 * Signature: undefined FUN_00706f60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: float * | float
 */

void FUN_00706f60(undefined1 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined2 param_8,
                 undefined1 param_9,undefined1 param_10,undefined1 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  
  iVar7 = 0;
  pcVar3 = &DAT_00c4ac9a;
  do {
    if (pcVar3[-0x38] == '\0') {
LAB_00706fe2:
      if (iVar7 < 0x30) goto LAB_007072d2;
      break;
    }
    if (*pcVar3 == '\0') {
      iVar7 = iVar7 + 1;
      goto LAB_00706fe2;
    }
    if (pcVar3[0x38] == '\0') {
      iVar7 = iVar7 + 2;
      goto LAB_00706fe2;
    }
    if (pcVar3[0x70] == '\0') {
      iVar7 = iVar7 + 3;
      goto LAB_00706fe2;
    }
    if (pcVar3[0xa8] == '\0') {
      iVar7 = iVar7 + 4;
      goto LAB_00706fe2;
    }
    if (pcVar3[0xe0] == '\0') {
      iVar7 = iVar7 + 5;
      goto LAB_00706fe2;
    }
    if (pcVar3[0x118] == '\0') {
      iVar7 = iVar7 + 6;
      goto LAB_00706fe2;
    }
    if (pcVar3[0x150] == '\0') {
      iVar7 = iVar7 + 7;
      goto LAB_00706fe2;
    }
    pcVar3 = pcVar3 + 0x1c0;
    iVar7 = iVar7 + 8;
  } while ((int)pcVar3 < 0xc4b71a);
  fVar5 = -NAN;
  pfVar6 = (float *)&DAT_00c4ac3c;
  iVar4 = 2;
  do {
    if (((pfVar6[1] * pfVar6[1] + *pfVar6 * *pfVar6 < 0.25) &&
        (pfVar6[3] * pfVar6[3] + pfVar6[2] * pfVar6[2] < 0.25)) && ((uint)pfVar6[6] < (uint)fVar5))
    {
      iVar7 = iVar4 + -2;
      fVar5 = pfVar6[6];
    }
    if (((pfVar6[0xe] * pfVar6[0xe] + pfVar6[0xf] * pfVar6[0xf] < 0.25) &&
        (pfVar6[0x10] * pfVar6[0x10] + pfVar6[0x11] * pfVar6[0x11] < 0.25)) &&
       ((uint)pfVar6[0x14] < (uint)fVar5)) {
      iVar7 = iVar4 + -1;
      fVar5 = pfVar6[0x14];
    }
    if (((pfVar6[0x1c] * pfVar6[0x1c] + pfVar6[0x1d] * pfVar6[0x1d] < 0.25) &&
        (pfVar6[0x1e] * pfVar6[0x1e] + pfVar6[0x1f] * pfVar6[0x1f] < 0.25)) &&
       ((uint)pfVar6[0x22] < (uint)fVar5)) {
      fVar5 = pfVar6[0x22];
      iVar7 = iVar4;
    }
    if (((pfVar6[0x2a] * pfVar6[0x2a] + pfVar6[0x2b] * pfVar6[0x2b] < 0.25) &&
        (pfVar6[0x2c] * pfVar6[0x2c] + pfVar6[0x2d] * pfVar6[0x2d] < 0.25)) &&
       ((uint)pfVar6[0x30] < (uint)fVar5)) {
      iVar7 = iVar4 + 1;
      fVar5 = pfVar6[0x30];
    }
    if (((pfVar6[0x38] * pfVar6[0x38] + pfVar6[0x39] * pfVar6[0x39] < 0.25) &&
        (pfVar6[0x3a] * pfVar6[0x3a] + pfVar6[0x3b] * pfVar6[0x3b] < 0.25)) &&
       ((uint)pfVar6[0x3e] < (uint)fVar5)) {
      iVar7 = iVar4 + 2;
      fVar5 = pfVar6[0x3e];
    }
    if (((pfVar6[0x46] * pfVar6[0x46] + pfVar6[0x47] * pfVar6[0x47] < 0.25) &&
        (pfVar6[0x48] * pfVar6[0x48] + pfVar6[0x49] * pfVar6[0x49] < 0.25)) &&
       ((uint)pfVar6[0x4c] < (uint)fVar5)) {
      iVar7 = iVar4 + 3;
      fVar5 = pfVar6[0x4c];
    }
    if (((pfVar6[0x54] * pfVar6[0x54] + pfVar6[0x55] * pfVar6[0x55] < 0.25) &&
        (pfVar6[0x56] * pfVar6[0x56] + pfVar6[0x57] * pfVar6[0x57] < 0.25)) &&
       ((uint)pfVar6[0x5a] < (uint)fVar5)) {
      iVar7 = iVar4 + 4;
      fVar5 = pfVar6[0x5a];
    }
    if (((pfVar6[0x62] * pfVar6[0x62] + pfVar6[99] * pfVar6[99] < 0.25) &&
        (pfVar6[100] * pfVar6[100] + pfVar6[0x65] * pfVar6[0x65] < 0.25)) &&
       ((uint)pfVar6[0x68] < (uint)fVar5)) {
      iVar7 = iVar4 + 5;
      fVar5 = pfVar6[0x68];
    }
    iVar1 = iVar4 + 6;
    pfVar6 = pfVar6 + 0x70;
    iVar4 = iVar4 + 8;
  } while (iVar1 < 0x30);
  if (iVar7 < 0x30) {
LAB_007072d2:
    iVar4 = iVar7 * 0x38;
    (&DAT_00c4ac62)[iVar4] = param_1;
    (&DAT_00c4ac5c)[iVar7 * 0xe] = param_2;
    (&DAT_00c4ac30)[iVar7 * 0xe] = *param_3;
    (&DAT_00c4ac34)[iVar7 * 0xe] = param_3[1];
    (&DAT_00c4ac38)[iVar7 * 0xe] = param_3[2];
    (&DAT_00c4ac3c)[iVar7 * 0xe] = param_4;
    (&DAT_00c4ac40)[iVar7 * 0xe] = param_5;
    (&DAT_00c4ac44)[iVar7 * 0xe] = param_6;
    (&DAT_00c4ac48)[iVar7 * 0xe] = param_7;
    (&DAT_00c4ac60)[iVar7 * 0x1c] = param_8;
    (&DAT_00c4ac63)[iVar4] = param_9;
    (&DAT_00c4ac64)[iVar4] = param_10;
    (&DAT_00c4ac65)[iVar4] = param_11;
    (&DAT_00c4ac4c)[iVar7 * 0xe] = param_12;
    (&DAT_00c4ac58)[iVar7 * 0xe] = param_13;
    uVar2 = DAT_00b7cb84;
    *(undefined4 *)(iVar4 + 0xc4ac50) = param_14;
    (&DAT_00c4ac54)[iVar7 * 0xe] = uVar2;
  }
  return;
}

