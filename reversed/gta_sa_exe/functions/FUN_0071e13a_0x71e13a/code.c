/*
 * Decompiled function
 * Entry address: 0x71e13a
 * Signature: undefined FUN_0071e13a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0071da00 @ 0x71da00 | (global)
 * CALLEE: FUN_0071db80 @ 0x71db80 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0071e13a(undefined4 param_1,float param_2,float param_3)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int in_EAX;
  char in_CL;
  int iVar6;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [8];
  float fStack_4;
  
  iVar2 = (int)param_2;
  if ((in_CL == '\0') && ((&DAT_00c73cb0)[(int)param_2] == '\0')) {
    return 1;
  }
  iVar6 = in_EAX * 0xc;
  if (in_CL == '\0') {
    iVar6 = FUN_0059c890(auStack_c,&DAT_00b6fa2c,&DAT_00c798e0 + in_EAX * 3);
    fVar3 = *(float *)(iVar6 + 8);
    iVar6 = FUN_0059c890(auStack_c,&DAT_00b6fa2c,&DAT_00c798e0 + iVar2 * 3);
    fVar4 = ABS(*(float *)(iVar6 + 8) - 1.1);
    fVar4 = fVar4 / (ABS(fVar3 - 1.1) + fVar4);
    fVar3 = 1.0 - fVar4;
    fStack_48 = fVar3 * (float)(&DAT_00c798e0)[iVar2 * 3];
    fStack_44 = fVar3 * (float)(&DAT_00c798e4)[iVar2 * 3];
    fStack_1c = fVar4 * (float)(&DAT_00c798e8)[in_EAX * 3];
    fStack_3c = fVar4 * (float)(&DAT_00c798e0)[in_EAX * 3] + fStack_48;
    fStack_38 = fVar4 * (float)(&DAT_00c798e4)[in_EAX * 3] + fStack_44;
    fStack_34 = fStack_1c + fVar3 * (float)(&DAT_00c798e8)[iVar2 * 3];
    fStack_30 = fStack_3c;
    fStack_2c = fStack_38;
    fStack_28 = fStack_34;
    cVar5 = FUN_0071da00(&fStack_30,&fStack_48,&fStack_4c,&param_2);
    if (cVar5 == '\0') {
      return 1;
    }
  }
  else {
    fStack_48 = *(float *)(&DAT_00c79950 + iVar6);
    fStack_44 = *(float *)(&DAT_00c79954 + iVar6);
    uStack_40 = *(undefined4 *)(&DAT_00c79958 + iVar6);
  }
  if ((&DAT_00c73cb0)[iVar2] == '\0') {
    iVar6 = FUN_0059c890(auStack_c,&DAT_00b6fa2c,&DAT_00c798e0 + in_EAX * 3);
    fVar3 = *(float *)(iVar6 + 8);
    iVar6 = FUN_0059c890(auStack_c,&DAT_00b6fa2c,&DAT_00c798e0 + iVar2 * 3);
    fVar4 = ABS(*(float *)(iVar6 + 8) - 1.1);
    fVar4 = fVar4 / (ABS(fVar3 - 1.1) + fVar4);
    fVar3 = 1.0 - fVar4;
    fStack_24 = fVar3 * (float)(&DAT_00c798e0)[iVar2 * 3];
    fStack_20 = fVar3 * (float)(&DAT_00c798e4)[iVar2 * 3];
    fStack_4 = fVar4 * (float)(&DAT_00c798e8)[in_EAX * 3];
    fStack_3c = fVar4 * (float)(&DAT_00c798e0)[in_EAX * 3] + fStack_24;
    fStack_38 = fVar4 * (float)(&DAT_00c798e4)[in_EAX * 3] + fStack_20;
    fStack_34 = fStack_4 + fVar3 * (float)(&DAT_00c798e8)[iVar2 * 3];
    fStack_18 = fStack_3c;
    fStack_14 = fStack_38;
    fStack_10 = fStack_34;
    cVar5 = FUN_0071da00(&fStack_18,&fStack_3c,&fStack_4c,&param_2);
    if (cVar5 == '\0') {
      return 1;
    }
  }
  else {
    iVar2 = iVar2 * 0xc;
    fStack_3c = *(float *)(&DAT_00c79950 + iVar2);
    fStack_38 = *(float *)(&DAT_00c79954 + iVar2);
    fStack_34 = *(float *)(&DAT_00c79958 + iVar2);
  }
  iVar2 = (int)param_3;
  fVar3 = fStack_48;
  if (_DAT_00c73cac < fStack_48) {
    fVar3 = _DAT_00c73cac;
  }
  _DAT_00c73cac = fVar3;
  if (fStack_3c <= fVar3) {
    _DAT_00c73cac = fStack_3c;
  }
  fVar3 = fStack_48;
  if (fStack_48 < _DAT_00c73ca8) {
    fVar3 = _DAT_00c73ca8;
  }
  _DAT_00c73ca8 = fVar3;
  if (fVar3 <= fStack_3c) {
    _DAT_00c73ca8 = fStack_3c;
  }
  fVar3 = fStack_44;
  if (_DAT_00c73ca4 < fStack_44) {
    fVar3 = _DAT_00c73ca4;
  }
  _DAT_00c73ca4 = fVar3;
  if (fStack_38 <= fVar3) {
    _DAT_00c73ca4 = fStack_38;
  }
  fVar3 = fStack_44;
  if (fStack_44 < _DAT_00c73ca0) {
    fVar3 = _DAT_00c73ca0;
  }
  _DAT_00c73ca0 = fVar3;
  if (fVar3 <= fStack_38) {
    _DAT_00c73ca0 = fStack_38;
  }
  fVar3 = fStack_3c - fStack_48;
  param_1 = fStack_48;
  param_2 = fStack_44;
  fVar4 = fStack_38 - fStack_44;
  if ((_DAT_00c79940 - fStack_48) * fVar4 - (_DAT_00c79944 - fStack_44) * fVar3 < 0.0) {
    param_1 = fVar3 + fStack_48;
    param_2 = fStack_44 + fVar4;
    fVar3 = -fVar3;
    fVar4 = -fVar4;
  }
  *(float *)((int)param_3 + 0x10 + *(char *)((int)param_3 + 0x7a) * 0x14) =
       SQRT(fVar3 * fVar3 + fVar4 * fVar4);
  pfVar1 = (float *)((int)param_3 + *(char *)((int)param_3 + 0x7a) * 0x14);
  fStack_4c = 1.0 / pfVar1[4];
  *pfVar1 = param_1;
  fVar3 = fStack_4c * fVar3;
  fStack_4c = fStack_4c * fVar4;
  *(float *)((int)param_3 + 4 + *(char *)((int)param_3 + 0x7a) * 0x14) = param_2;
  *(float *)((int)param_3 + 8 + *(char *)((int)param_3 + 0x7a) * 0x14) = fVar3;
  *(float *)((int)param_3 + 0xc + *(char *)((int)param_3 + 0x7a) * 0x14) = fStack_4c;
  param_3 = fVar3;
  cVar5 = FUN_0071db80(param_1,param_2,fVar3,fStack_4c);
  if (cVar5 == '\0') {
    if (((float)DAT_00c17044 * 0.5 - param_1) * fStack_4c -
        ((float)DAT_00c17048 * 0.5 - param_2) * param_3 < 0.0) {
      return 1;
    }
  }
  else {
    *(char *)(iVar2 + 0x7a) = *(char *)(iVar2 + 0x7a) + '\x01';
  }
  return 0;
}

