/*
 * Decompiled function
 * Entry address: 0x512b10
 * Signature: undefined FUN_00512b10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_006eb690 @ 0x6eb690 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: float10 | float10
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00512b10(void)

{
  undefined4 *puVar1;
  float *pfVar2;
  char cVar3;
  float *pfVar4;
  float *pfVar5;
  int in_ECX;
  float10 fVar6;
  float10 fVar7;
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
  undefined1 auStack_c [12];
  
  *(undefined4 *)(in_ECX + 0xb4) = 0x428c0000;
  fStack_34 = _DAT_00b6f978 * 0.017453292;
  puVar1 = (undefined4 *)(DAT_00b6f984 + 0x14);
  if (*(int *)(DAT_00b6f984 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*puVar1);
  }
  pfVar4 = (float *)FUN_0059c790(auStack_c,*puVar1,&DAT_00b6f960);
  pfVar2 = (float *)(in_ECX + 0x19c);
  *pfVar2 = *pfVar4;
  *(float *)(in_ECX + 0x1a0) = pfVar4[1];
  *(float *)(in_ECX + 0x1a4) = pfVar4[2];
  if (*(int *)(DAT_00b6f984 + 0x14) == 0) {
    pfVar4 = (float *)(DAT_00b6f984 + 4);
  }
  else {
    pfVar4 = (float *)(*(int *)(DAT_00b6f984 + 0x14) + 0x30);
  }
  *pfVar2 = *pfVar2 + *pfVar4;
  *(float *)(in_ECX + 0x1a0) = pfVar4[1] + *(float *)(in_ECX + 0x1a0);
  *(float *)(in_ECX + 0x1a4) = pfVar4[2] + *(float *)(in_ECX + 0x1a4);
  if (DAT_00b6f054 == '\0') {
    if (*(int *)(DAT_00b6f980 + 0x14) == 0) {
      pfVar4 = (float *)(DAT_00b6f980 + 4);
    }
    else {
      pfVar4 = (float *)(*(int *)(DAT_00b6f980 + 0x14) + 0x30);
    }
    fStack_18 = *pfVar4 - *pfVar2;
    fStack_14 = pfVar4[1] - *(float *)(in_ECX + 0x1a0);
    fStack_10 = pfVar4[2] - *(float *)(in_ECX + 0x1a4);
    *(float *)(in_ECX + 400) = fStack_18;
    *(float *)(in_ECX + 0x194) = fStack_14;
    *(float *)(in_ECX + 0x198) = fStack_10;
  }
  else {
    puVar1 = (undefined4 *)(DAT_00b6f984 + 0x14);
    if (*(int *)(DAT_00b6f984 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*puVar1);
    }
    pfVar5 = (float *)FUN_0059c790(auStack_c,*puVar1,&DAT_00b6f96c);
    pfVar4 = (float *)(in_ECX + 400);
    *pfVar4 = *pfVar5;
    *(float *)(in_ECX + 0x194) = pfVar5[1];
    *(float *)(in_ECX + 0x198) = pfVar5[2];
    if (*(int *)(DAT_00b6f984 + 0x14) == 0) {
      pfVar5 = (float *)(DAT_00b6f984 + 4);
    }
    else {
      pfVar5 = (float *)(*(int *)(DAT_00b6f984 + 0x14) + 0x30);
    }
    *pfVar4 = *pfVar4 + *pfVar5;
    *(float *)(in_ECX + 0x194) = pfVar5[1] + *(float *)(in_ECX + 0x194);
    *(float *)(in_ECX + 0x198) = pfVar5[2] + *(float *)(in_ECX + 0x198);
    *pfVar4 = *pfVar4 - *pfVar2;
    *(float *)(in_ECX + 0x194) = *(float *)(in_ECX + 0x194) - *(float *)(in_ECX + 0x1a0);
    *(float *)(in_ECX + 0x198) = *(float *)(in_ECX + 0x198) - *(float *)(in_ECX + 0x1a4);
  }
  FUN_0059c910();
  fStack_18 = 0.0;
  fStack_30 = 0.0;
  fStack_14 = 0.0;
  fStack_2c = 0.0;
  fStack_10 = 1.0;
  fStack_28 = 1.0;
  pfVar4 = (float *)FUN_0059c730(auStack_c,in_ECX + 400,&fStack_30);
  fStack_24 = *pfVar4;
  fStack_20 = pfVar4[1];
  fStack_1c = pfVar4[2];
  FUN_0059c910();
  pfVar4 = (float *)FUN_0059c730(auStack_c,&fStack_24,in_ECX + 400);
  fStack_30 = *pfVar4;
  fStack_2c = pfVar4[1];
  fStack_28 = pfVar4[2];
  FUN_0059c910();
  fStack_38 = 0.0;
  cVar3 = FUN_006eb690(*pfVar2,*(undefined4 *)(in_ECX + 0x1a0),*(undefined4 *)(in_ECX + 0x1a4),
                       &fStack_38,1,0);
  if ((cVar3 != '\0') && (*(float *)(in_ECX + 0x1a4) < fStack_38 - 0.3)) {
    if (SQRT(_DAT_00b7c508 * _DAT_00b7c508 +
             _DAT_00b7c50c * _DAT_00b7c50c + _DAT_00b7c510 * _DAT_00b7c510) <= _DAT_008cc7a8) {
      _DAT_00b6f0b4 = FUN_00821b40();
      _DAT_00b6f0b0 = FUN_00821b40();
      _DAT_00b6f0ac = FUN_00821b40();
    }
    else {
      _DAT_00b6f0b4 = FUN_00821b40();
      _DAT_00b6f0b0 = FUN_00821b40();
      _DAT_00b6f0ac = FUN_00821b40();
    }
    DAT_00b6f0b8 = 2;
    _DAT_00b6f0c8 = DAT_008cc7a4;
  }
  fVar6 = (float10)fsin((float10)fStack_34);
  fVar7 = (float10)fcos((float10)fStack_34);
  *(float *)(in_ECX + 0x1b4) =
       (float)((float10)(float)((float10)fStack_30 * fVar7) + (float10)fStack_24 * fVar6);
  *(float *)(in_ECX + 0x1b8) =
       (float)((float10)fStack_2c * fVar7) + (float)((float10)fStack_20 * fVar6);
  *(float *)(in_ECX + 0x1bc) =
       (float)((float10)fStack_28 * fVar7) + (float)((float10)fStack_1c * fVar6);
  DAT_00b7cd68 = 0;
  return;
}

