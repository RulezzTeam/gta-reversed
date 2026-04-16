/*
 * Decompiled function
 * Entry address: 0x4471e0
 * Signature: undefined FUN_004471e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: char * | char
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

int FUN_004471e0(float param_1,float param_2,undefined4 param_3,float param_4,float param_5,
                float param_6,float param_7,undefined4 param_8,undefined1 param_9,
                undefined4 param_10,char *param_11,byte param_12)

{
  byte *pbVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  
  iVar5 = DAT_0096c024;
  fVar2 = param_4;
  if (param_1 < param_4) {
    fVar2 = param_1;
  }
  fVar3 = param_6;
  if ((fVar2 < param_6) && (fVar3 = param_4, param_1 < param_4)) {
    fVar3 = param_1;
  }
  fVar2 = (param_4 + param_6) - param_1;
  fVar4 = fVar2;
  if (fVar3 < fVar2) {
    fVar3 = param_4;
    if (param_1 < param_4) {
      fVar3 = param_1;
    }
    fVar4 = param_6;
    if ((fVar3 < param_6) && (fVar4 = param_4, param_1 < param_4)) {
      fVar4 = param_1;
    }
  }
  iVar6 = DAT_0096c024 * 0xd8;
  (&DAT_0096c070)[DAT_0096c024 * 0x36] = fVar4;
  fVar3 = param_4;
  if (param_4 < param_1) {
    fVar3 = param_1;
  }
  fVar4 = param_6;
  if ((param_6 < fVar3) && (fVar4 = param_4, param_4 < param_1)) {
    fVar4 = param_1;
  }
  if (fVar2 < fVar4) {
    fVar3 = param_4;
    if (param_4 < param_1) {
      fVar3 = param_1;
    }
    fVar2 = param_6;
    if ((param_6 < fVar3) && (fVar2 = param_4, param_4 < param_1)) {
      fVar2 = param_1;
    }
  }
  *(float *)(&DAT_0096c074 + iVar6) = fVar2;
  fVar2 = param_5;
  if (param_2 < param_5) {
    fVar2 = param_2;
  }
  fVar3 = param_7;
  if ((fVar2 < param_7) && (fVar3 = param_5, param_2 < param_5)) {
    fVar3 = param_2;
  }
  fVar2 = (param_5 + param_7) - param_2;
  fVar4 = fVar2;
  if (fVar3 < fVar2) {
    fVar3 = param_5;
    if (param_2 < param_5) {
      fVar3 = param_2;
    }
    fVar4 = param_7;
    if ((fVar3 < param_7) && (fVar4 = param_5, param_2 < param_5)) {
      fVar4 = param_2;
    }
  }
  (&DAT_0096c078)[iVar5 * 0x36] = fVar4;
  fVar3 = param_5;
  if (param_5 < param_2) {
    fVar3 = param_2;
  }
  fVar4 = param_7;
  if ((param_7 < fVar3) && (fVar4 = param_5, param_5 < param_2)) {
    fVar4 = param_2;
  }
  if (fVar2 < fVar4) {
    fVar3 = param_5;
    if (param_5 < param_2) {
      fVar3 = param_2;
    }
    fVar2 = param_7;
    if ((param_7 < fVar3) && (fVar2 = param_5, param_5 < param_2)) {
      fVar2 = param_2;
    }
  }
  *(float *)(&DAT_0096c07c + iVar6) = fVar2;
  (&DAT_0096c048)[iVar5 * 0x36] = param_1;
  (&DAT_0096c04c)[iVar5 * 0x36] = param_2;
  *(undefined4 *)(&DAT_0096c050 + iVar6) = param_3;
  *(float *)(&DAT_0096c054 + iVar6) = param_4 - param_1;
  *(float *)(&DAT_0096c058 + iVar6) = param_5 - param_2;
  *(float *)(&DAT_0096c05c + iVar6) = param_6 - param_1;
  *(float *)(&DAT_0096c060 + iVar6) = param_7 - param_2;
  *(undefined4 *)(&DAT_0096c064 + iVar6) = param_8;
  fVar2 = SQRT(*(float *)(&DAT_0096c054 + iVar6) * *(float *)(&DAT_0096c054 + iVar6) +
               *(float *)(&DAT_0096c058 + iVar6) * *(float *)(&DAT_0096c058 + iVar6));
  *(float *)(&DAT_0096c068 + iVar6) = fVar2;
  *(float *)(&DAT_0096c054 + iVar6) = *(float *)(&DAT_0096c054 + iVar6) / fVar2;
  *(float *)(&DAT_0096c058 + iVar6) =
       *(float *)(&DAT_0096c058 + iVar6) / *(float *)(&DAT_0096c068 + iVar6);
  fVar2 = SQRT(*(float *)(&DAT_0096c05c + iVar6) * *(float *)(&DAT_0096c05c + iVar6) +
               *(float *)(&DAT_0096c060 + iVar6) * *(float *)(&DAT_0096c060 + iVar6));
  *(float *)(&DAT_0096c06c + iVar6) = fVar2;
  *(float *)(&DAT_0096c05c + iVar6) = *(float *)(&DAT_0096c05c + iVar6) / fVar2;
  *(float *)(&DAT_0096c060 + iVar6) =
       *(float *)(&DAT_0096c060 + iVar6) / *(float *)(&DAT_0096c06c + iVar6);
  (&DAT_0096c094)[iVar6] = param_9;
  (&DAT_0096c097)[iVar6] = param_9;
  _strncpy(&DAT_0096c08c + iVar6,param_11,7);
  pbVar1 = &DAT_0096c096 + DAT_0096c024 * 0xd8;
  if ((param_12 & 1) == 0) {
    bVar7 = (&DAT_0096c096)[DAT_0096c024 * 0xd8] & 0xf7;
  }
  else {
    bVar7 = (&DAT_0096c096)[DAT_0096c024 * 0xd8] | 8;
  }
  *pbVar1 = bVar7;
  if ((param_12 & 2) == 0) {
    bVar7 = bVar7 & 0xef;
  }
  else {
    bVar7 = bVar7 | 0x10;
  }
  *pbVar1 = bVar7;
  if ((param_12 & 4) == 0) {
    *pbVar1 = *pbVar1 & 0xdf;
    iVar5 = DAT_0096c024;
    DAT_0096c024 = DAT_0096c024 + 1;
    return iVar5;
  }
  *pbVar1 = *pbVar1 | 0x20;
  iVar5 = DAT_0096c024;
  DAT_0096c024 = DAT_0096c024 + 1;
  return iVar5;
}

