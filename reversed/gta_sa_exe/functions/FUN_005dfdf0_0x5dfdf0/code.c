/*
 * Decompiled function
 * Entry address: 0x5dfdf0
 * Signature: undefined FUN_005dfdf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0990 @ 0x7f0990 | (global)
 * CALLEE: FUN_0059bd10 @ 0x59bd10 | (global)
 * CALLEE: FUN_0059acf0 @ 0x59acf0 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * CALLEE: FUN_0059b0e0 @ 0x59b0e0 | (global)
 * CALLEE: thunk_FUN_0156ff00 @ 0x411a80 | (global)
 * CALLEE: FUN_0054f610 @ 0x54f610 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: byte | byte
 */

void FUN_005dfdf0(void)

{
  float fVar1;
  float fVar2;
  short sVar3;
  int iVar4;
  byte bVar5;
  undefined4 uVar6;
  float *pfVar7;
  int in_ECX;
  float10 fVar8;
  undefined4 uVar9;
  float fStack_bc;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  float fStack_ac;
  undefined1 auStack_a8 [16];
  float fStack_98;
  float fStack_94;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [64];
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  puStack_8 = &LAB_0083d8b3;
  pvStack_c = ExceptionList;
  iVar4 = *(int *)(in_ECX + 0xfc);
  if (iVar4 == 0) {
    return;
  }
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_4 = 1;
  if (((*(short *)(iVar4 + 0x22) != 0x220) || (*(int *)(iVar4 + 0x69c) == 0)) ||
     (-900.0 <= *(float *)(in_ECX + 0x774))) {
    ExceptionList = &pvStack_c;
    if (*(int *)(iVar4 + 0x14) == 0) {
      ExceptionList = &pvStack_c;
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar4 + 0x14));
    }
    FUN_0059bbc0(*(undefined4 *)(iVar4 + 0x14));
    uStack_b4 = *(undefined4 *)(in_ECX + 0x76c);
    uStack_b0 = *(undefined4 *)(in_ECX + 0x770);
    fStack_ac = *(float *)(in_ECX + 0x774);
  }
  else {
    uVar9 = 0;
    ExceptionList = &pvStack_c;
    uVar6 = FUN_007f0990(*(int *)(iVar4 + 0x69c),0);
    FUN_0059bd10(uVar6,uVar9);
    FUN_0059acf0();
    uStack_b4 = *(undefined4 *)(in_ECX + 0x76c);
    uStack_b0 = *(undefined4 *)(in_ECX + 0x770);
    fStack_ac = *(float *)(in_ECX + 0x774) + 1000.0;
  }
  pfVar7 = (float *)FUN_0059c790(auStack_60,auStack_a8,&uStack_b4);
  fStack_70 = fStack_70 + pfVar7[2];
  fStack_74 = fStack_74 + pfVar7[1];
  fStack_78 = fStack_78 + *pfVar7;
  fVar8 = (float10)fpatan(-(float10)fStack_98,(float10)fStack_94);
  fVar1 = (float)fVar8;
  if ((*(int *)(in_ECX + 0x598) == 0) || (*(int *)(in_ECX + 0x598) == 1)) goto LAB_005e002e;
  sVar3 = *(short *)(in_ECX + 0x778);
  if (sVar3 == 1) {
    fStack_bc = fVar1 + 1.5707964;
  }
  else if (sVar3 == 2) {
    fStack_bc = fVar1 + 3.1415927;
  }
  else {
    fStack_bc = fVar1;
    if (sVar3 == 3) {
      fStack_bc = fVar1 - 1.5707964;
    }
  }
  fVar8 = (float10)FUN_0053cb50(fStack_bc);
  fVar2 = (float)fVar8;
  fVar8 = (float10)FUN_0053cb50(*(undefined4 *)(in_ECX + 0x558));
  *(float *)(in_ECX + 0x558) = (float)fVar8;
  fVar8 = fVar8 - (float10)fVar2;
  if (fVar8 <= (float10)3.1415927) {
    if (fVar8 < (float10)-3.1415927) {
      fVar8 = fVar8 + (float10)6.2831855;
    }
  }
  else {
    fVar8 = fVar8 - (float10)6.2831855;
  }
  if (fVar8 <= (float10)*(float *)(in_ECX + 0x77c)) {
    if (fVar8 < -(float10)*(float *)(in_ECX + 0x77c)) {
      fVar2 = fVar2 - *(float *)(in_ECX + 0x77c);
      goto LAB_005e0013;
    }
  }
  else {
    fVar2 = fVar2 + *(float *)(in_ECX + 0x77c);
LAB_005e0013:
    *(float *)(in_ECX + 0x558) = fVar2;
  }
  fVar8 = (float10)FUN_0053cb50(*(undefined4 *)(in_ECX + 0x558));
  *(float *)(in_ECX + 0x558) = (float)fVar8;
LAB_005e002e:
  FUN_0059b0e0(*(float *)(in_ECX + 0x558) - fVar1);
  thunk_FUN_0156ff00(auStack_54);
  FUN_0054f610(auStack_a8);
  iVar4 = *(int *)(in_ECX + 0xfc);
  bVar5 = *(byte *)(iVar4 + 0x36) & 7;
  if ((bVar5 == 2) || (bVar5 == 4)) {
    *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(iVar4 + 0x44);
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(iVar4 + 0x48);
    *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(iVar4 + 0x4c);
    *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(iVar4 + 0x50);
    *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(iVar4 + 0x54);
    *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(iVar4 + 0x58);
  }
  *(undefined4 *)(in_ECX + 0x568) = 0;
  *(uint *)(in_ECX + 0x46c) = *(uint *)(in_ECX + 0x46c) | 1;
  uStack_4 = uStack_4 & 0xffffff00;
  FUN_0059acd0();
  uStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return;
}

