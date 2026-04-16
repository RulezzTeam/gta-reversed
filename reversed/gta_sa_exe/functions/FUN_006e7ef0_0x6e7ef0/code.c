/*
 * Decompiled function
 * Entry address: 0x6e7ef0
 * Signature: undefined FUN_006e7ef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e5a40 @ 0x6e5a40 | (global)
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: int[6] | int[6
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 */

void FUN_006e7ef0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,int param_8,undefined4 param_9,undefined4 param_10,
                 undefined4 param_11,undefined4 param_12,int param_13,int param_14,
                 undefined4 param_15,undefined4 param_16,undefined4 param_17,undefined4 param_18,
                 int param_19,int param_20,undefined4 param_21,undefined4 param_22,
                 undefined4 param_23,undefined4 param_24,byte param_25)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  short sVar9;
  uint uVar10;
  bool bVar11;
  int aiStack_20 [6];
  int iStack_8;
  
  if ((((param_1 != param_7) || (param_1 != param_13)) || (param_1 != param_19)) &&
     (((param_2 != param_8 || (param_2 != param_14)) || (param_2 != param_20)))) {
    iVar4 = FUN_006e5a40(param_1,param_2,param_3,param_4,param_5,param_6);
    iVar5 = FUN_006e5a40(param_7,param_8,param_9,param_10,param_11,param_12);
    iStack_8 = FUN_006e5a40(param_13,param_14,param_15,param_16,param_17,param_18);
    iVar6 = FUN_006e5a40(param_19,param_20,param_21,param_22,param_23,param_24);
    sVar1 = (&DAT_00c22912)[iVar5 * 10];
    sVar3 = (&DAT_00c22912)[iVar4 * 10];
    if (sVar1 <= (short)(&DAT_00c22912)[iVar4 * 10]) {
      sVar3 = sVar1;
    }
    sVar9 = (&DAT_00c22912)[iVar6 * 10];
    sVar2 = (&DAT_00c22912)[iStack_8 * 10];
    if (sVar9 <= (short)(&DAT_00c22912)[iStack_8 * 10]) {
      sVar2 = sVar9;
    }
    if (sVar3 < sVar2) {
      sVar3 = (&DAT_00c22912)[iVar4 * 10];
      sVar9 = sVar1;
    }
    else {
      sVar3 = (&DAT_00c22912)[iStack_8 * 10];
    }
    if (sVar3 < sVar9) {
      sVar9 = sVar3;
    }
    bVar11 = (&DAT_00c22912)[iVar4 * 10] != sVar9;
    if (!bVar11) {
      aiStack_20[0] = iVar4;
      iVar4 = aiStack_20[2];
    }
    aiStack_20[2] = iVar4;
    uVar10 = (uint)!bVar11;
    uVar8 = (uint)bVar11;
    if ((&DAT_00c22912)[iVar5 * 10] == sVar9) {
      aiStack_20[uVar10] = iVar5;
      uVar10 = uVar10 + 1;
    }
    else {
      aiStack_20[uVar8 + 2] = iVar5;
      uVar8 = uVar8 + 1;
    }
    if ((&DAT_00c22912)[iStack_8 * 10] == sVar9) {
      aiStack_20[uVar10] = iStack_8;
      uVar10 = uVar10 + 1;
    }
    else {
      aiStack_20[uVar8 + 2] = iStack_8;
      uVar8 = uVar8 + 1;
    }
    if ((&DAT_00c22912)[iVar6 * 10] == sVar9) {
      aiStack_20[uVar10] = iVar6;
    }
    else {
      aiStack_20[uVar8 + 2] = iVar6;
    }
    iVar4 = aiStack_20[1];
    if ((short)(&DAT_00c22910)[aiStack_20[1] * 10] < (short)(&DAT_00c22910)[aiStack_20[0] * 10]) {
      iVar4 = (int)(short)aiStack_20[0];
      aiStack_20[0] = aiStack_20[1];
    }
    iVar5 = aiStack_20[3];
    if ((short)(&DAT_00c22910)[aiStack_20[3] * 10] < (short)(&DAT_00c22910)[aiStack_20[2] * 10]) {
      iVar5 = (int)(short)aiStack_20[2];
      aiStack_20[2] = aiStack_20[3];
    }
    iVar6 = DAT_00c22888 * 10;
    (&DAT_00c21c90)[DAT_00c22888 * 5] = (short)aiStack_20[0];
    (&DAT_00c21c92)[DAT_00c22888 * 5] = (short)iVar4;
    (&DAT_00c21c94)[DAT_00c22888 * 5] = (short)aiStack_20[2];
    (&DAT_00c21c96)[DAT_00c22888 * 5] = (short)iVar5;
    (&DAT_00c21c98)[iVar6] = (&DAT_00c21c98)[iVar6] & 0xfe;
    if ((param_25 & 1) == 0) {
      uVar7 = *(ushort *)(&DAT_00c21c98 + iVar6) | 2;
    }
    else {
      uVar7 = *(ushort *)(&DAT_00c21c98 + iVar6) & 0xfffd;
    }
    *(ushort *)(&DAT_00c21c98 + iVar6) = uVar7;
    if ((param_25 & 2) != 0) {
      (&DAT_00c21c98)[iVar6] = (&DAT_00c21c98)[iVar6] | 4;
      DAT_00c22888 = DAT_00c22888 + 1;
      return;
    }
    (&DAT_00c21c98)[iVar6] = (&DAT_00c21c98)[iVar6] & 0xfb;
    DAT_00c22888 = DAT_00c22888 + 1;
  }
  return;
}

