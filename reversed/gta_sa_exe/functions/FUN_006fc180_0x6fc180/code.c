/*
 * Decompiled function
 * Entry address: 0x6fc180
 * Signature: undefined FUN_006fc180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

void FUN_006fc180(int param_1,int param_2,undefined1 param_3,undefined1 param_4,undefined1 param_5,
                 char param_6,float *param_7,undefined4 param_8,float param_9,undefined4 param_10,
                 undefined1 param_11,undefined1 param_12,byte param_13,undefined4 param_14,
                 undefined4 param_15,byte param_16,undefined4 param_17,char param_18,
                 undefined4 param_19,byte param_20,byte param_21)

{
  byte bVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  float *pfVar5;
  ushort uVar6;
  int iVar7;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  if (param_2 == 0) {
    fStack_18 = *param_7;
    fStack_14 = param_7[1];
    fStack_10 = param_7[2];
  }
  else {
    if (*(int *)(param_2 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_2 + 0x14));
    }
    pfVar5 = (float *)FUN_0059c890(auStack_c,*(undefined4 *)(param_2 + 0x14),param_7);
    fStack_18 = *pfVar5;
    fStack_14 = pfVar5[1];
    fStack_10 = pfVar5[2];
  }
  if (DAT_00b6f03c == 0) {
    pfVar5 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar5 = (float *)(DAT_00b6f03c + 0x30);
  }
  if (param_9 * param_9 <
      (*pfVar5 - fStack_18) * (*pfVar5 - fStack_18) +
      (pfVar5[1] - fStack_14) * (pfVar5[1] - fStack_14)) {
    return;
  }
  if (param_16 != 0) {
    pfVar5 = (float *)(DAT_00b6f03c + 0x30);
    if (DAT_00b6f03c == 0) {
      pfVar5 = (float *)&DAT_00b6f02c;
    }
    fVar2 = SQRT((*pfVar5 - fStack_18) * (*pfVar5 - fStack_18) +
                 (pfVar5[1] - fStack_14) * (pfVar5[1] - fStack_14) +
                 (pfVar5[2] - fStack_10) * (pfVar5[2] - fStack_10));
    if (fVar2 < 35.0) {
      return;
    }
    if (fVar2 < 50.0) {
      param_6 = FUN_00821b40();
    }
  }
  uVar6 = 0;
  do {
    if ((&DAT_00c3e064)[(uint)uVar6 * 0xf] == param_1) break;
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0x40);
  if (uVar6 == 0x40) {
    if (param_6 == '\0') {
      return;
    }
    uVar6 = 0;
    do {
      if ((&DAT_00c3e064)[(uint)uVar6 * 0xf] == 0) break;
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x40);
    if (uVar6 == 0x40) {
      return;
    }
    iVar7 = (uint)uVar6 * 0x3c;
    if (param_18 == '\0') {
      (&DAT_00c3e088)[iVar7] = 0;
    }
    else {
      (&DAT_00c3e088)[iVar7] = 0xff;
    }
    (&DAT_00c3e08c)[iVar7] = (&DAT_00c3e08c)[iVar7] | 2;
    (&DAT_00c3e08e)[iVar7] = (&DAT_00c3e08e)[iVar7] & 0xfb;
    DAT_00c3e038 = DAT_00c3e038 + 1;
    (&DAT_00c3e08d)[iVar7] = 1;
    (&DAT_00c3e064)[(uint)uVar6 * 0xf] = param_1;
  }
  else {
    iVar7 = (uint)uVar6 * 0x3c;
    if (((&DAT_00c3e088)[iVar7] == '\0') && (param_6 == '\0')) {
      (&DAT_00c3e064)[(uint)uVar6 * 0xf] = 0;
      DAT_00c3e038 = DAT_00c3e038 + -1;
      return;
    }
  }
  (&DAT_00c3e084)[iVar7] = param_3;
  (&DAT_00c3e085)[iVar7] = param_4;
  (&DAT_00c3e086)[iVar7] = param_5;
  (&DAT_00c3e087)[iVar7] = param_6;
  *(float *)(&DAT_00c3e058 + iVar7) = *param_7;
  *(float *)(&DAT_00c3e05c + iVar7) = param_7[1];
  *(float *)(&DAT_00c3e060 + iVar7) = param_7[2];
  *(undefined4 *)((int)&DAT_00c3e06c + iVar7) = param_8;
  *(undefined4 *)(&DAT_00c3e070 + iVar7) = param_15;
  *(float *)((int)&DAT_00c3e074 + iVar7) = param_9;
  *(undefined4 *)((int)&DAT_00c3e068 + iVar7) = param_10;
  (&DAT_00c3e08a)[iVar7] = param_11;
  (&DAT_00c3e08b)[iVar7] = param_12;
  (&DAT_00c3e089)[iVar7] = 1;
  (&DAT_00c3e08c)[iVar7] = (&DAT_00c3e08c)[iVar7] ^ ((&DAT_00c3e08c)[iVar7] ^ param_13) & 1;
  *(undefined4 *)((int)&DAT_00c3e078 + iVar7) = param_17;
  *(undefined4 *)(&DAT_00c3e080 + iVar7) = param_19;
  bVar1 = (&DAT_00c3e08e)[iVar7];
  bVar3 = ((param_21 & 1) << 2 | param_20 & 1) << 1;
  bVar4 = bVar3 | bVar1 & 0xf4 | param_16 & 1;
  (&DAT_00c3e08e)[iVar7] = bVar4;
  if (param_2 == 0) {
    (&DAT_00c3e08e)[iVar7] = bVar3 | bVar1 & 0xe4 | param_16 & 1;
    *(undefined4 *)((int)&DAT_00c3e090 + iVar7) = 0;
    return;
  }
  (&DAT_00c3e08e)[iVar7] = bVar4 | 0x10;
  *(int *)((int)&DAT_00c3e090 + iVar7) = param_2;
  FUN_00571b70((int *)((int)&DAT_00c3e090 + iVar7));
  return;
}

