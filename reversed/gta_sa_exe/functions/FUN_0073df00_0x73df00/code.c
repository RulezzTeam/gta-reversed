/*
 * Decompiled function
 * Entry address: 0x73df00
 * Signature: undefined FUN_0073df00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: thunk_FUN_0040a181 @ 0x73d1e0 | (global)
 * CALLEE: FUN_0073af00 @ 0x73af00 | (global)
 * CALLEE: FUN_00506f40 @ 0x506f40 | (global)
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_0073df00(void)

{
  char *pcVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  int in_ECX;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (*(int *)(in_ECX + 0x4d4) + 0x96U < DAT_00b7cb84) {
    iVar4 = *(int *)(in_ECX + 0x14);
    fVar2 = *(float *)(iVar4 + 0x10);
    fVar3 = *(float *)(iVar4 + 0x14);
    fVar5 = SQRT(fVar2 * fVar2 + fVar3 * fVar3);
    if (fVar5 < 0.1) {
      fVar5 = 0.1;
    }
    fStack_20 = 2.5;
    uStack_14 = 0x40200000;
    *(uint *)(in_ECX + 0x4d4) = DAT_00b7cb84;
    fStack_24 = 2.0;
    fStack_1c = 1.0;
    uStack_18 = 0x40000000;
    uStack_10 = 0x3f800000;
    pfVar6 = (float *)FUN_0059c890(&fStack_c,iVar4,&uStack_18);
    fStack_24 = *pfVar6;
    fVar2 = (1.0 / fVar5) * fVar2 * 60.0;
    fStack_20 = pfVar6[1];
    fStack_28 = pfVar6[2];
    fVar3 = (1.0 / fVar5) * fVar3 * 60.0;
    fStack_30 = fVar2 + fStack_24;
    fStack_2c = fStack_20 + fVar3;
    fStack_1c = fStack_28;
    fStack_c = fStack_30;
    fStack_8 = fStack_2c;
    fStack_4 = fStack_28;
    uVar7 = _rand();
    uVar8 = _rand();
    fStack_c = (float)(int)((uVar8 & 0xff) - 0x80) * 0.015;
    fStack_8 = (float)(int)((uVar7 & 0xff) - 0x80) * 0.015;
    uVar7 = _rand();
    fStack_30 = fStack_c + fStack_30;
    fStack_2c = fStack_2c + fStack_8;
    fStack_28 = fStack_28 + (float)(int)((uVar7 & 0xff) - 0x80) * 0.02;
    thunk_FUN_0040a181();
    FUN_0073af00(&fStack_24,&fStack_30,0xf);
    fStack_c = -2.0;
    fStack_8 = 2.5;
    uStack_18 = 0xc0000000;
    uStack_14 = 0x40200000;
    fStack_4 = 1.0;
    uStack_10 = 0x3f800000;
    pfVar6 = (float *)FUN_0059c890(&fStack_c,*(undefined4 *)(in_ECX + 0x14),&uStack_18);
    fStack_24 = *pfVar6;
    fStack_30 = fVar2 + fStack_24;
    fStack_20 = pfVar6[1];
    fStack_28 = pfVar6[2];
    fStack_2c = fVar3 + fStack_20;
    fStack_1c = fStack_28;
    fStack_c = fStack_30;
    fStack_8 = fStack_2c;
    fStack_4 = fStack_28;
    uVar7 = _rand();
    uVar8 = _rand();
    fStack_c = (float)(int)((uVar8 & 0xff) - 0x80) * 0.015;
    fStack_8 = (float)(int)((uVar7 & 0xff) - 0x80) * 0.015;
    uVar7 = _rand();
    fStack_30 = fStack_c + fStack_30;
    fStack_2c = fStack_8 + fStack_2c;
    fStack_28 = (float)(int)((uVar7 & 0xff) - 0x80) * 0.02 + fStack_28;
    thunk_FUN_0040a181();
    FUN_0073af00(&fStack_24,&fStack_30,0xf);
    FUN_00506f40(0x95,0x1f,in_ECX);
    pcVar1 = (char *)(in_ECX + 0x4ab);
    *pcVar1 = *pcVar1 + -1;
    if (*pcVar1 == '\0') {
      *(undefined1 *)(in_ECX + 0x4ab) = 0x14;
      *(uint *)(in_ECX + 0x4d4) = DAT_00b7cb84 + 0x578;
    }
  }
  return;
}

