/*
 * Decompiled function
 * Entry address: 0x6c5420
 * Signature: undefined FUN_006c5420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d6480 @ 0x6d6480 | (global)
 * CALLEE: FUN_0052cee0 @ 0x52cee0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_006c45b0 @ 0x6c45b0 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004c7d20 @ 0x4c7d20 | (global)
 * CALLEE: thunk_FUN_00401a84 @ 0x6aa290 | (global)
 * CALLEE: FUN_006b0690 @ 0x6b0690 | (global)
 * CALLEE: FUN_0059bd10 @ 0x59bd10 | (global)
 * CALLEE: FUN_0059b0e0 @ 0x59b0e0 | (global)
 * CALLEE: FUN_0059bbb0 @ 0x59bbb0 | (global)
 * CALLEE: FUN_0059b060 @ 0x59b060 | (global)
 * CALLEE: FUN_0070bda0 @ 0x70bda0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: short | short
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006c5420(void)

{
  short sVar1;
  char cVar2;
  undefined4 uVar3;
  int *in_ECX;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auStack_84 [8];
  float fStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [28];
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  void *pvStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848488;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_006d6480();
  iVar4 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_4 = 0;
  if (((*(char *)((int)in_ECX + 0xa11) != '\0') && (0.0 < (float)in_ECX[0x280])) &&
     (cVar2 = FUN_0052cee0(0x13,6), cVar2 != '\0')) {
    iStack_78 = in_ECX[0x27d];
    iStack_70 = in_ECX[0x27f];
    iStack_74 = in_ECX[0x27e];
    uStack_6c = 0;
    uStack_68 = 0x40600000;
    uStack_64 = 0xbe99999a;
    uVar3 = FUN_0059c890(auStack_60,in_ECX[5],&uStack_6c,&iStack_78,0x41a00000,in_ECX[0x280],
                         (int)in_ECX + 0xb,1,1);
    FUN_006c45b0(uVar3);
  }
  FUN_00535300();
  if ((*(byte *)((int)in_ECX + 0x42b) & 1) != 0) {
    (**(code **)(*in_ECX + 0xd0))();
    pfVar5 = (float *)(in_ECX + 0x20e);
    do {
      fVar6 = 1.0 - pfVar5[0x10] / pfVar5[0x14];
      fVar6 = (pfVar5[-0x19] - fVar6) / (1.0 - fVar6);
      FUN_004c7d20(iVar4,auStack_84,1);
      fVar7 = fStack_7c + *(float *)(in_ECX[0xe1] + 0xb8);
      if (0.0 < fVar6) {
        fVar7 = fVar7 - fVar6 * pfVar5[0x10];
      }
      if ((fVar7 <= *pfVar5) &&
         (((in_ECX[0x10] & 0x4000000U) == 0 || ((in_ECX[0xe3] & 0x20000U) == 0)))) {
        fVar7 = (fVar7 - *pfVar5) * 0.75 + *pfVar5;
      }
      *pfVar5 = fVar7;
      iVar4 = iVar4 + 1;
      pfVar5 = pfVar5 + 1;
    } while (iVar4 < 4);
  }
  thunk_FUN_00401a84(4,1);
  thunk_FUN_00401a84(7,1);
  thunk_FUN_00401a84(2,1);
  thunk_FUN_00401a84(5,1);
  if ((*(short *)((int)in_ECX + 0x22) != 0x1d1) && (*(short *)((int)in_ECX + 0x22) != 0x1f5)) {
    FUN_006b0690(0x3f800000,0x3f800000);
  }
  sVar1 = *(short *)((int)in_ECX + 0x22);
  if ((((sVar1 == 0x1d5) || (sVar1 == 0x1bf)) || (sVar1 == 0x1e7)) ||
     ((sVar1 == 0x1e8 || (sVar1 == 0x1f1)))) {
    fVar6 = DAT_00b7cb5c * (float)in_ECX[0x213] * _DAT_008d33a0;
  }
  else {
    fVar6 = DAT_00b7cb5c * (float)in_ECX[0x213];
  }
  in_ECX[0x268] = (int)((float)in_ECX[0x268] - fVar6);
  if ((float)in_ECX[0x268] < -6.2831855) {
    fVar6 = (float)in_ECX[0x268];
    do {
      fVar6 = fVar6 + 6.2831855;
    } while (fVar6 < -6.2831855);
    in_ECX[0x268] = (int)fVar6;
  }
  fVar6 = DAT_00b7cb5c * (float)in_ECX[0x213];
  if (sVar1 == 0x1a1) {
    fVar6 = fVar6 + fVar6;
  }
  else {
    fVar6 = fVar6 * 2.3;
  }
  in_ECX[0x269] = (int)((float)in_ECX[0x269] - fVar6);
  if (6.2831855 < (float)in_ECX[0x269]) {
    fVar6 = (float)in_ECX[0x269];
    do {
      fVar6 = fVar6 - 6.2831855;
    } while (6.2831855 < fVar6);
    in_ECX[0x269] = (int)fVar6;
  }
  if (in_ECX[0x19e] != 0) {
    FUN_0059bd10(in_ECX[0x19e] + 0x10,0);
    fVar6 = fStack_44;
    fVar7 = fStack_40;
    fVar8 = fStack_3c;
    FUN_0059b0e0(in_ECX[0x268]);
    fStack_44 = fStack_44 + fVar6;
    fStack_40 = fStack_40 + fVar7;
    fStack_3c = fStack_3c + fVar8;
    FUN_0059bbb0();
  }
  if (in_ECX[0x19f] != 0) {
    FUN_0059bd10(in_ECX[0x19f] + 0x10,0);
    fVar6 = fStack_44;
    fVar7 = fStack_40;
    fVar8 = fStack_3c;
    FUN_0059b0e0(in_ECX[0x268]);
    fStack_44 = fStack_44 + fVar6;
    fStack_40 = fStack_40 + fVar7;
    fStack_3c = fStack_3c + fVar8;
    FUN_0059bbb0();
  }
  if (in_ECX[0x1a0] != 0) {
    FUN_0059bd10(in_ECX[0x1a0] + 0x10,0);
    fVar6 = fStack_44;
    fVar7 = fStack_40;
    fVar8 = fStack_3c;
    FUN_0059b060(in_ECX[0x269]);
    fStack_44 = fStack_44 + fVar6;
    fStack_40 = fStack_40 + fVar7;
    fStack_3c = fStack_3c + fVar8;
    FUN_0059bbb0();
  }
  if (in_ECX[0x1a1] != 0) {
    FUN_0059bd10(in_ECX[0x1a1] + 0x10,0);
    fVar6 = fStack_44;
    fVar7 = fStack_40;
    fVar8 = fStack_3c;
    FUN_0059b060(in_ECX[0x269]);
    fStack_44 = fStack_44 + fVar6;
    fStack_40 = fStack_40 + fVar7;
    fStack_3c = fStack_3c + fVar8;
    FUN_0059bbb0();
  }
  FUN_0070bda0();
  uStack_24 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_2c;
  return;
}

