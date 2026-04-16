/*
 * Decompiled function
 * Entry address: 0x5fe0e0
 * Signature: undefined FUN_005fe0e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_0059c050 @ 0x59c050 | (global)
 * CALLEE: FUN_0059af40 @ 0x59af40 | (global)
 * CALLEE: FUN_0059b1e0 @ 0x59b1e0 | (global)
 * CALLEE: FUN_0059b2c0 @ 0x59b2c0 | (global)
 * CALLEE: thunk_FUN_0156ff00 @ 0x411a80 | (global)
 * CALLEE: FUN_0059bbb0 @ 0x59bbb0 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007eb7c0 @ 0x7eb7c0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_00821e70 @ 0x821e70 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: float10 | float10
 * TYPE: undefined1[10] | undefined1[10
 */

void FUN_005fe0e0(void)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *in_ECX;
  float10 fVar10;
  unkbyte10 Var11;
  float10 fVar12;
  undefined4 uStack_a8;
  float fStack_a4;
  float fStack_a0;
  undefined1 auStack_9c [48];
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [56];
  float fStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e556;
  pvStack_c = ExceptionList;
  iVar6 = *(int *)(*(int *)(*in_ECX + 0x18) + DAT_00b5f878);
  ExceptionList = &pvStack_c;
  uVar5 = FUN_00734a40(*(int *)(*in_ECX + 0x18));
  iVar8 = *in_ECX;
  iVar9 = *(int *)(iVar8 + 0x530);
  bVar4 = false;
  if (((iVar9 == 0x36) || (iVar9 == 0x37)) || ((*(uint *)(iVar8 + 0x474) & 0x100000) != 0)) {
    bVar4 = true;
  }
  if (((0.01 < (float)in_ECX[3]) || ((float)in_ECX[3] < -0.01)) &&
     ((iVar9 != 0x36 && (iVar9 != 0x37)))) {
    fVar1 = 1.0;
    if (*(int *)(iVar8 + 0x534) == 4) {
      fVar1 = 0.85;
    }
    fVar1 = (float)in_ECX[4] * 0.9 + fVar1 * 0.100000024;
    in_ECX[4] = (int)fVar1;
    if ((float)in_ECX[3] <= fVar1 * 0.5235988) {
      if ((float)in_ECX[3] < fVar1 * -0.61086524) {
        in_ECX[3] = (int)(fVar1 * -0.61086524);
      }
    }
    else {
      in_ECX[3] = (int)(fVar1 * 0.5235988);
    }
  }
  if (((0.01 < (float)in_ECX[5]) || ((float)in_ECX[5] < -0.01)) &&
     ((*(int *)(iVar8 + 0x530) != 0x36 && (*(int *)(iVar8 + 0x530) != 0x37)))) {
    if (0.7853982 < (float)in_ECX[5]) {
      in_ECX[5] = 0x3f490fdb;
    }
    if ((float)in_ECX[5] < -0.7853982) {
      in_ECX[5] = -0x40b6f025;
    }
  }
  if ((0.01 < (float)in_ECX[6]) || ((float)in_ECX[6] < -0.01)) {
    if (0.5235988 < (float)in_ECX[6]) {
      in_ECX[6] = 0x3f060a92;
    }
    if ((float)in_ECX[6] < -0.5235988) {
      in_ECX[6] = -0x40f9f56e;
    }
  }
  if (bVar4) {
    if (*(int *)(iVar8 + 0x18) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(*(int *)(iVar8 + 0x18) + 4) + 0x10;
    }
    FUN_0059c050(iVar6,0);
    uStack_5c = 0;
    uStack_58 = 0;
    iStack_4._0_1_ = 1;
    iStack_4._1_3_ = 0;
    FUN_0059af40(0,0,0x3f800000);
    FUN_0059b1e0(-(float)in_ECX[3]);
    FUN_0059b2c0(in_ECX[5]);
    thunk_FUN_0156ff00(auStack_9c);
    fStack_1c = fStack_1c - 1.0;
    FUN_0059bbb0();
    FUN_00532b00();
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    FUN_0059acd0();
    iStack_4 = 0xffffffff;
    FUN_0059acd0();
    goto LAB_005fe898;
  }
  if ((0.01 < (float)in_ECX[3]) || ((float)in_ECX[3] < -0.01)) {
    iVar8 = FUN_007c51a0(uVar5,2);
    uVar3 = *(undefined4 *)(*(int *)(iVar6 + 0x10) + 0x10 + iVar8 * 0x18);
    iVar8 = FUN_00681720();
    if (iVar8 != 0) {
      piVar7 = (int *)FUN_00681720();
      iVar8 = (**(code **)(*piVar7 + 0x10))();
      if (iVar8 == 0x403) {
        FUN_007eb7c0(uVar3,&DAT_008d2344,(float)in_ECX[3] * 57.295776,1);
        *(uint *)(*in_ECX + 0x470) = *(uint *)(*in_ECX + 0x470) | 0x4000;
        goto LAB_005fe773;
      }
    }
    FUN_007eb7c0(uVar3,&DAT_008d2344,-(float)in_ECX[3] * 57.295776 * 0.75,1);
    *(uint *)(*in_ECX + 0x470) = *(uint *)(*in_ECX + 0x470) | 0x4000;
    FUN_007c51a0(uVar5,0x33);
    FUN_007c5120(uVar5);
    fVar12 = (float10)FUN_00821e70();
    fVar1 = (float)fVar12;
    if (DAT_00c0afc0 == '\0') {
      fVar2 = (float)in_ECX[3] * 30.0 * fVar1;
    }
    else {
      fVar2 = ABS(fVar1) * (float)in_ECX[3] * 30.0;
    }
    iVar8 = *(int *)(iVar6 + 0x10);
    iVar9 = FUN_007c51a0(uVar5,0x33);
    FUN_007eb7c0(*(undefined4 *)(iVar8 + 0x10 + iVar9 * 0x18),&DAT_008d2344,fVar2,2);
    fVar2 = -(fVar1 * (float)in_ECX[3]);
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
    iVar8 = *(int *)(iVar6 + 0x10);
    iVar9 = FUN_007c51a0(uVar5,0x34);
    FUN_007eb7c0(*(undefined4 *)(iVar8 + 0x10 + iVar9 * 0x18),&DAT_008d2344,fVar2 * -30.0,2);
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
    fVar2 = (float)in_ECX[3];
    iVar8 = *(int *)(iVar6 + 0x10);
    iVar9 = FUN_007c51a0(uVar5,0x35);
    FUN_007eb7c0(*(undefined4 *)(iVar8 + 0x10 + iVar9 * 0x18),&DAT_008d2344,fVar1 * fVar2 * -30.0,2)
    ;
    FUN_007c51a0(uVar5,0x29);
    FUN_007c5120(uVar5);
    fVar12 = (float10)FUN_00821e70();
    fVar1 = (float)fVar12;
    if (DAT_00c0afc0 == '\0') {
      fVar2 = (float)in_ECX[3] * 30.0 * fVar1;
    }
    else {
      fVar2 = ABS(fVar1) * (float)in_ECX[3] * 30.0;
    }
    iVar8 = *(int *)(iVar6 + 0x10);
    iVar9 = FUN_007c51a0(uVar5,0x29);
    FUN_007eb7c0(*(undefined4 *)(iVar8 + 0x10 + iVar9 * 0x18),&DAT_008d2344,fVar2,2);
    fVar2 = -(fVar1 * (float)in_ECX[3]);
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
    iVar8 = *(int *)(iVar6 + 0x10);
    iVar9 = FUN_007c51a0(uVar5,0x2a);
    FUN_007eb7c0(*(undefined4 *)(iVar8 + 0x10 + iVar9 * 0x18),&DAT_008d2344,fVar2 * -30.0,2);
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
    fVar2 = (float)in_ECX[3];
    iVar8 = *(int *)(iVar6 + 0x10);
    iVar9 = FUN_007c51a0(uVar5,0x2b);
    FUN_007eb7c0(*(undefined4 *)(iVar8 + 0x10 + iVar9 * 0x18),&DAT_008d2344,fVar1 * fVar2 * -30.0,2)
    ;
    if (*(int *)(*in_ECX + 0x18) == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(*(int *)(*in_ECX + 0x18) + 4) + 0x10;
    }
    FUN_0059c050(iVar8,0);
    uStack_14 = 0;
    uStack_10 = 0;
    iStack_4._0_1_ = 3;
    iStack_4._1_3_ = 0;
    FUN_0059af40(0,0,0);
    FUN_0059b1e0(-((float)in_ECX[3] * 0.5));
    thunk_FUN_0156ff00(auStack_54);
    fVar12 = (float10)fsin((float10)(float)in_ECX[3]);
    iVar8 = *(int *)(*in_ECX + 0x14);
    fVar12 = fVar12 * (float10)0.75;
    fStack_6c = (float)((float10)fStack_6c + fVar12 * (float10)*(float *)(iVar8 + 0x10));
    fStack_68 = (float)((float10)fStack_68 + fVar12 * (float10)*(float *)(iVar8 + 0x14));
    fVar10 = (float10)fcos((float10)(float)in_ECX[5]);
    fStack_64 = (float)((float10)fStack_64 + fVar12 * (float10)*(float *)(iVar8 + 0x18) +
                       ((float10)0.3 / fVar10 - (float10)0.3));
    FUN_0059bbb0();
    FUN_00532b00();
    iStack_4 = CONCAT31(iStack_4._1_3_,2);
    FUN_0059acd0();
    iStack_4 = 0xffffffff;
    FUN_0059acd0();
  }
  else {
    in_ECX[3] = 0;
  }
LAB_005fe773:
  if ((0.01 < (float)in_ECX[5]) || ((float)in_ECX[5] < -0.01)) {
    iVar8 = FUN_007c51a0(uVar5,0x2b);
    uVar3 = *(undefined4 *)(*(int *)(iVar6 + 0x10) + 0x10 + iVar8 * 0x18);
    iVar9 = FUN_007c5120(uVar5);
    fVar12 = (float10)fpatan((float10)*(float *)(iVar9 + 0x24 + iVar8 * 0x40),
                             (float10)*(float *)(iVar9 + iVar8 * 0x40 + 0x20));
    Var11 = FUN_0053cb50((float)(fVar12 - (float10)*(float *)(*in_ECX + 0x558)));
    fVar12 = (float10)fcos(Var11);
    uStack_a8 = 0;
    fStack_a4 = (float)fVar12;
    fVar12 = (float10)fsin(Var11);
    fStack_a0 = (float)fVar12;
    FUN_007eb7c0(uVar3,&uStack_a8,(float)in_ECX[5] * 57.295776,1);
    iVar8 = FUN_007c51a0(uVar5,0x35);
    uVar3 = *(undefined4 *)(*(int *)(iVar6 + 0x10) + 0x10 + iVar8 * 0x18);
    iVar6 = FUN_007c5120(uVar5);
    fVar12 = (float10)fpatan((float10)*(float *)(iVar6 + 0x24 + iVar8 * 0x40),
                             (float10)*(float *)(iVar6 + iVar8 * 0x40 + 0x20));
    Var11 = FUN_0053cb50((float)(fVar12 - (float10)*(float *)(*in_ECX + 0x558)));
    fVar12 = (float10)fcos(Var11);
    fStack_a4 = (float)fVar12;
    fVar12 = (float10)fsin(Var11);
    fStack_a0 = (float)fVar12;
    FUN_007eb7c0(uVar3,&uStack_a8,(float)in_ECX[5] * 57.295776,1);
    *(uint *)(*in_ECX + 0x470) = *(uint *)(*in_ECX + 0x470) | 0x4000;
  }
  else {
    in_ECX[5] = 0;
  }
LAB_005fe898:
  in_ECX[7] = in_ECX[7] & 0xfffffff7;
  ExceptionList = pvStack_c;
  return;
}

