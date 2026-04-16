/*
 * Decompiled function
 * Entry address: 0x42dab0
 * Signature: undefined FUN_0042dab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00420a10 @ 0x420a10 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_006d2370 @ 0x6d2370 | (global)
 * CALLEE: thunk_FUN_015636d0 @ 0x42c250 | (global)
 * CALLEE: FUN_00568b80 @ 0x568b80 | (global)
 * CALLEE: FUN_0041cc70 @ 0x41cc70 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: float10 | float10
 * TYPE: short * | short
 * TYPE: short[2] | short[2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0042dab0(int param_1,undefined4 param_2,uint param_3,uint param_4,char param_5)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  undefined1 *puVar11;
  short *psVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  short asStack_88 [2];
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  iVar9 = *(int *)(&DAT_0096f854 + (param_4 & 0xffff) * 4);
  if ((iVar9 == 0) || (((short)param_2 == (short)param_4 && (param_2._2_2_ == param_4._2_2_)))) {
    return false;
  }
  iVar8 = (param_3 >> 0x10) * 0x1c;
  bVar1 = *(byte *)(iVar8 + 0x18 + *(int *)(&DAT_0096f854 + (param_3 & 0xffff) * 4));
  bVar2 = *(byte *)((uint)param_4._2_2_ * 0x1c + 0x18 + iVar9);
  iVar9 = (uint)param_4._2_2_ * 0x1c + iVar9;
  if (((char)(bVar1 ^ bVar2) < '\0') && (*(short *)(param_1 + 0x22) != 0x21b)) {
    return false;
  }
  switch(*(byte *)(iVar9 + 0x1a) >> 4) {
  case 1:
    if (*(char *)(param_1 + 0x4a4) == '\x02') {
      return false;
    }
    if ((*(int *)(param_1 + 0x460) != 0) && (*(char *)(*(int *)(param_1 + 0x460) + 0x484) == '\x02')
       ) {
      return false;
    }
    if (*(char *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x4d) == '\x05') {
      return false;
    }
    if (param_5 == '\0') {
      if (*(int *)(param_1 + 0x14) == 0) {
        iVar9 = param_1 + 4;
      }
      else {
        iVar9 = *(int *)(param_1 + 0x14) + 0x30;
      }
      uVar6 = FUN_00420a10(auStack_48);
      uVar6 = FUN_0040fe60(auStack_18,uVar6,iVar9);
      uVar7 = FUN_00420a10(auStack_60);
      uVar5 = FUN_00420a10(auStack_30);
      uVar6 = FUN_0040fe60(auStack_84,uVar5,uVar7,uVar6);
      iVar9 = FUN_0059c730(auStack_78,uVar6);
      if (*(float *)(iVar9 + 8) < 0.0) {
        return false;
      }
    }
    cVar4 = FUN_006d2370();
    if (cVar4 != '\0') {
      return false;
    }
    if (*(char *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x4d) == '\x05') {
      return false;
    }
    if ((*(int *)(param_1 + 0x460) != 0) && (*(int *)(*(int *)(param_1 + 0x460) + 0x598) == 0x14)) {
      return false;
    }
    cVar4 = thunk_FUN_015636d0();
    if (cVar4 != '\0') {
      return false;
    }
    puVar11 = auStack_6c;
    goto LAB_0042dc7d;
  case 2:
    if (*(char *)(param_1 + 0x4a4) == '\x02') {
      return false;
    }
    if ((*(int *)(param_1 + 0x460) != 0) && (*(char *)(*(int *)(param_1 + 0x460) + 0x484) == '\x02')
       ) {
      return false;
    }
    if (param_5 == '\0') {
      if (*(int *)(param_1 + 0x14) == 0) {
        iVar9 = param_1 + 4;
      }
      else {
        iVar9 = *(int *)(param_1 + 0x14) + 0x30;
      }
      uVar6 = FUN_00420a10(auStack_54);
      uVar6 = FUN_0040fe60(auStack_3c,uVar6,iVar9);
      uVar7 = FUN_0041cc70(auStack_24);
      fVar10 = (float10)FUN_0040fdb0(uVar7,uVar6);
      if (fVar10 < (float10)0.0) {
        return false;
      }
    }
    cVar4 = FUN_006d2370();
    if (cVar4 != '\0') {
      return false;
    }
    if (*(char *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x4d) == '\x05') {
      return false;
    }
    if ((*(int *)(param_1 + 0x460) != 0) && (*(int *)(*(int *)(param_1 + 0x460) + 0x598) == 0x14)) {
      return false;
    }
    cVar4 = thunk_FUN_015636d0();
    if (cVar4 != '\0') {
      return false;
    }
    puVar11 = auStack_c;
LAB_0042dc7d:
    psVar12 = asStack_88;
    uVar19 = 0;
    uVar18 = 0;
    uVar17 = 0;
    uVar16 = 1;
    uVar15 = 0;
    uVar14 = 0;
    uVar13 = 2;
    uVar5 = 1;
    uVar7 = 0x40a00000;
    uVar6 = FUN_00420a10(puVar11);
    FUN_00568b80(uVar6,uVar7,uVar5,psVar12,uVar13,uVar14,uVar15,uVar16,uVar17,uVar18,uVar19);
    return asStack_88[0] == 0;
  case 5:
  case 10:
    if (param_5 != '\0') {
      return false;
    }
    if (*(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14) + 0x14) <
        _FUN_00858ca0) {
      return false;
    }
    break;
  case 8:
  case 9:
    if (param_5 != '\0') {
      return false;
    }
    iVar3 = *(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14);
    if (1.5 < *(float *)(iVar3 + 0x14)) {
      return false;
    }
    if (_FUN_00858ca0 < *(float *)(iVar3 + 0xc)) {
      return false;
    }
    if (4.0 < *(float *)(iVar3 + 0x10)) {
      return false;
    }
  }
  if (((((*(char *)(param_1 + 0x4a4) != '\x02') || (*(char *)(param_1 + 0x3ba) != '\x01')) ||
       ((*(byte *)(iVar9 + 0x19) & 4) == 0)) ||
      ((*(byte *)(iVar8 + *(int *)(&DAT_0096f854 + (param_3 & 0xffff) * 4) + 0x19) & 4) != 0)) &&
     ((((bVar2 & 0x10) == 0 || ((bVar1 & 0x10) != 0)) &&
      (((bVar2 & 0x20) == 0 || ((bVar1 & 0x20) != 0)))))) {
    return param_5 == '\0';
  }
  return false;
}

