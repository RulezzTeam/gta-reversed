/*
 * Decompiled function
 * Entry address: 0x512ef0
 * Signature: undefined FUN_00512ef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00512ef0(float param_1,char param_2)

{
  float *pfVar1;
  undefined4 *puVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  float *pfVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int in_ECX;
  bool bVar10;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  iVar8 = (int)param_1;
  if ((param_2 != '\0') && (iVar5 = _rand(), 0.65 < (float)iVar5 * 3.051851e-05)) {
    return 0;
  }
  if ((*(byte *)(DAT_00b6f980 + 0x36) & 7) != 3) {
    return 0;
  }
  if (param_1 == 0.0) {
    return 0;
  }
  fVar3 = (float)DAT_00b7cb84;
  if (DAT_00b7cb84 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  param_1 = ((fVar3 - _DAT_00b6ec60) - _DAT_00b70024) / _DAT_008cccb0;
  if (param_1 <= 1.0) {
    if (0.0 <= param_1) {
      if (1.0 <= param_1) goto LAB_00512fb0;
    }
    else {
      param_1 = 0.0;
    }
  }
  else {
    param_1 = 1.0;
LAB_00512fb0:
    bVar10 = DAT_00b70020 != '\0';
    DAT_00b70020 = 0;
    if (bVar10) goto LAB_00512fc7;
  }
  DAT_00b70020 = 1;
LAB_00512fc7:
  if ((DAT_00b7001c & 1) == 0) {
    DAT_00b7001c = DAT_00b7001c | 1;
    _DAT_00b70010 = 0;
    _DAT_00b70014 = 0;
    _DAT_00b70018 = 0;
  }
  if ((DAT_00b7001c & 2) == 0) {
    DAT_00b7001c = DAT_00b7001c | 2;
    _DAT_00b70004 = 0.0;
    _DAT_00b70008 = 0.0;
    _DAT_00b7000c = -0.5;
  }
  pfVar1 = (float *)(in_ECX + 0x19c);
  fStack_18 = *pfVar1;
  uStack_14 = *(undefined4 *)(in_ECX + 0x1a0);
  uStack_10 = *(undefined4 *)(in_ECX + 0x1a4);
  if (*(int *)(DAT_00b6f980 + 0x14) == 0) {
    pfVar6 = (float *)(DAT_00b6f980 + 4);
  }
  else {
    pfVar6 = (float *)(*(int *)(DAT_00b6f980 + 0x14) + 0x30);
  }
  *pfVar1 = *pfVar6;
  *(float *)(in_ECX + 0x1a0) = pfVar6[1];
  *(float *)(in_ECX + 0x1a4) = pfVar6[2];
  *(undefined4 *)(in_ECX + 0xb4) = 0x42c80000;
  uVar7 = FUN_00734a40(*(undefined4 *)(iVar8 + 0x18));
  iVar8 = FUN_007c51a0(uVar7,5);
  iVar5 = FUN_007c5120(uVar7);
  iVar5 = iVar8 * 0x40 + iVar5;
  fStack_30 = *(float *)(iVar5 + 0x30);
  fStack_2c = *(float *)(iVar5 + 0x34);
  pfVar6 = (float *)(in_ECX + 400);
  fStack_28 = (_DAT_008cccac + *(float *)(iVar5 + 0x38)) - _DAT_008ccca8 * param_1;
  *pfVar1 = _DAT_00b70004 + *pfVar1;
  *(float *)(in_ECX + 0x1a0) = _DAT_00b70008 + *(float *)(in_ECX + 0x1a0);
  *(float *)(in_ECX + 0x1a4) = _DAT_00b7000c + *(float *)(in_ECX + 0x1a4);
  fStack_24 = fStack_30 - *pfVar1;
  fStack_20 = fStack_2c - *(float *)(in_ECX + 0x1a0);
  fStack_1c = fStack_28 - *(float *)(in_ECX + 0x1a4);
  *pfVar6 = fStack_24;
  *(float *)(in_ECX + 0x194) = fStack_20;
  *(float *)(in_ECX + 0x198) = fStack_1c;
  FUN_0059c910();
  puVar2 = (undefined4 *)(in_ECX + 0x1b4);
  fStack_24 = 0.0;
  *puVar2 = 0;
  fStack_20 = 0.0;
  *(undefined4 *)(in_ECX + 0x1b8) = 0;
  fStack_1c = 1.0;
  *(undefined4 *)(in_ECX + 0x1bc) = 0x3f800000;
  FUN_0059c730(auStack_c,pfVar6,puVar2);
  FUN_0059c910();
  puVar9 = (undefined4 *)FUN_0059c730(&fStack_24,auStack_c,pfVar6);
  *puVar2 = *puVar9;
  *(undefined4 *)(in_ECX + 0x1b8) = puVar9[1];
  *(undefined4 *)(in_ECX + 0x1bc) = puVar9[2];
  if (param_2 != '\0') {
    cVar4 = FUN_0056a490(pfVar1,&fStack_30,1,1,0,1,0,0,1);
    if (cVar4 == '\0') {
      return 0;
    }
    cVar4 = FUN_0056a490(pfVar1,&fStack_30,1,0,0,1,0,0,0);
    if (cVar4 == '\0') {
      *pfVar1 = fStack_18;
      *(undefined4 *)(in_ECX + 0x1a0) = uStack_14;
      *(undefined4 *)(in_ECX + 0x1a4) = uStack_10;
    }
  }
  *(uint *)(DAT_00b6f980 + 0x1c) = *(uint *)(DAT_00b6f980 + 0x1c) & 0xffffff7f;
  return 1;
}

