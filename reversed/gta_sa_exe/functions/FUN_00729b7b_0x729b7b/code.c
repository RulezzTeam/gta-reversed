/*
 * Decompiled function
 * Entry address: 0x729b7b
 * Signature: undefined FUN_00729b7b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c810 @ 0x59c810 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0053fc50 @ 0x53fc50 | (global)
 * CALLEE: FUN_0053fc10 @ 0x53fc10 | (global)
 * CALLEE: FUN_0053ff90 @ 0x53ff90 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_007f0990 @ 0x7f0990 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_00542ce0 @ 0x542ce0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00728cb0 @ 0x728cb0 | (global)
 * TYPE: bool | bool
 * TYPE: float10 | float10
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: uint | uint
 */

/* WARNING: Removing unreachable block (ram,0x00729f7c) */

void FUN_00729b7b(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  short sVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  short unaff_BX;
  int unaff_ESI;
  bool in_ZF;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float fStack00000010;
  float fStack00000014;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  float in_stack_0000003c;
  float in_stack_00000044;
  
  if (!in_ZF) {
    if ((*(byte *)(unaff_ESI + 0x36) & 0xf8) != 0x18) {
      return;
    }
    if (in_stack_00000044 == 0.0) {
      return;
    }
    iVar1 = *(int *)(unaff_ESI + 0x14);
    iVar9 = iVar1 + 0x30;
    if (iVar1 == 0) {
      iVar9 = unaff_ESI + 4;
      pfVar8 = (float *)(unaff_ESI + 4);
    }
    else {
      pfVar8 = (float *)(iVar1 + 0x30);
    }
    fVar12 = (float10)fpatan(-((float10)*(float *)((int)in_stack_00000044 + 4) - (float10)*pfVar8),
                             (float10)*(float *)((int)in_stack_00000044 + 8) -
                             (float10)*(float *)(iVar9 + 4));
    if (iVar1 == 0) {
      fVar13 = (float10)*(float *)(unaff_ESI + 0x10);
    }
    else {
      fVar13 = (float10)fpatan(-(float10)*(float *)(iVar1 + 0x10),(float10)*(float *)(iVar1 + 0x14))
      ;
    }
    if (fVar12 <= (float10)3.1415927 + fVar13) {
      if (fVar12 < fVar13 - (float10)3.1415927) {
        fVar12 = fVar12 + (float10)6.2831855;
      }
    }
    else {
      fVar12 = fVar12 - (float10)6.2831855;
    }
    fVar12 = fVar12 - fVar13;
    if (fVar12 <= (float10)*(float *)(unaff_ESI + 0x94c) + (float10)3.1415927) {
      if (fVar12 < (float10)*(float *)(unaff_ESI + 0x94c) - (float10)3.1415927) {
        fVar12 = fVar12 + (float10)6.2831855;
      }
    }
    else {
      fVar12 = fVar12 - (float10)6.2831855;
    }
    fVar2 = (float)(fVar12 - (float10)*(float *)(unaff_ESI + 0x94c));
    fVar3 = DAT_00b7cb5c * 0.01;
    if (fVar3 <= ABS(fVar2)) {
      if (fVar2 <= 0.0) {
        fVar12 = (float10)*(float *)(unaff_ESI + 0x94c) - (float10)fVar3;
      }
      else {
        fVar12 = (float10)fVar3 + (float10)*(float *)(unaff_ESI + 0x94c);
      }
    }
    *(float *)(unaff_ESI + 0x94c) = (float)fVar12;
    in_stack_00000044 = (float)(DAT_00b7cb84 & 0xfff);
    fVar12 = (float10)fsin((float10)(int)in_stack_00000044 * (float10)0.0015332032);
    *(float *)(unaff_ESI + 0x950) = (float)(fVar12 * (float10)0.15);
    goto LAB_00729f96;
  }
  uVar7 = (uint)DAT_00b6f081;
  if ((&DAT_00b6f1a8)[uVar7 * 0x11c] == 0x12) {
    in_stack_00000028 = (float)(&DAT_00b6f32c)[uVar7 * 0x8e];
    in_stack_0000002c = (float)(&DAT_00b6f330)[uVar7 * 0x8e];
    in_stack_00000030 = (float)(&DAT_00b6f334)[uVar7 * 0x8e];
    pfVar8 = (float *)FUN_0059c810(&stack0x00000034,&stack0x00000028,
                                   *(undefined4 *)(unaff_ESI + 0x14));
    in_stack_00000028 = *pfVar8;
    in_stack_0000002c = pfVar8[1];
    fVar12 = (float10)fpatan(-(float10)in_stack_00000028,(float10)in_stack_0000002c);
    in_stack_00000030 = pfVar8[2];
    fVar13 = (float10)fpatan((float10)in_stack_00000030,
                             SQRT((float10)in_stack_0000002c * (float10)in_stack_0000002c +
                                  (float10)in_stack_00000028 * (float10)in_stack_00000028));
    if (*(short *)(unaff_ESI + 0x22) == unaff_BX) {
      fVar10 = (float10)0.38397244;
    }
    else {
      fVar10 = (float10)0.2617994;
    }
    if (fVar12 <= (float10)*(float *)(unaff_ESI + 0x94c) + (float10)3.1415927) {
      if (fVar12 < (float10)*(float *)(unaff_ESI + 0x94c) - (float10)3.1415927) {
        fVar12 = fVar12 + (float10)6.2831855;
      }
    }
    else {
      fVar12 = fVar12 - (float10)6.2831855;
    }
    fVar11 = fVar12 - (float10)*(float *)(unaff_ESI + 0x94c);
    fVar2 = DAT_00b7cb5c * 0.05;
    if (fVar11 <= (float10)fVar2) {
      if (fVar11 < -(float10)fVar2) {
        fVar12 = (float10)*(float *)(unaff_ESI + 0x94c) - (float10)fVar2;
      }
    }
    else {
      fVar12 = (float10)fVar2 + (float10)*(float *)(unaff_ESI + 0x94c);
    }
    *(float *)(unaff_ESI + 0x94c) = (float)fVar12;
    fVar3 = (float)(fVar10 + fVar13) - *(float *)(unaff_ESI + 0x950);
    fVar2 = DAT_00b7cb5c * 0.02;
    if (fVar2 < fVar3) goto LAB_00729d79;
    if (fVar3 < -fVar2) {
      fVar2 = *(float *)(unaff_ESI + 0x950) - fVar2;
      goto LAB_00729d7f;
    }
    *(float *)(unaff_ESI + 0x950) = (float)(fVar10 + fVar13);
  }
  else {
    FUN_0053fb70(0);
    sVar6 = FUN_0053fc50();
    in_stack_00000044 = (float)(int)sVar6;
    *(float *)(unaff_ESI + 0x94c) =
         *(float *)(unaff_ESI + 0x94c) -
         (float)(int)in_stack_00000044 * DAT_00b7cb5c * 0.05 * 0.0078125;
    FUN_0053fb70(0);
    sVar6 = FUN_0053fc10();
    fVar2 = (float)(int)sVar6 * DAT_00b7cb5c * 0.02 * 0.0078125;
LAB_00729d79:
    fVar2 = fVar2 + *(float *)(unaff_ESI + 0x950);
LAB_00729d7f:
    *(float *)(unaff_ESI + 0x950) = fVar2;
  }
  if (-3.1415927 <= *(float *)(unaff_ESI + 0x94c)) {
    if (3.1415927 < *(float *)(unaff_ESI + 0x94c)) {
      fVar2 = *(float *)(unaff_ESI + 0x94c) - 6.2831855;
      goto LAB_00729dbf;
    }
  }
  else {
    fVar2 = *(float *)(unaff_ESI + 0x94c) + 6.2831855;
LAB_00729dbf:
    *(float *)(unaff_ESI + 0x94c) = fVar2;
  }
  fVar2 = -0.34906587;
  in_stack_00000044 = 0.34906587;
  if (*(short *)(unaff_ESI + 0x22) == unaff_BX) {
    fVar2 = -0.17453294;
    in_stack_00000044 = 0.61086524;
  }
  if (fVar2 <= *(float *)(unaff_ESI + 0x950)) {
    if (in_stack_00000044 < *(float *)(unaff_ESI + 0x950)) {
      *(float *)(unaff_ESI + 0x950) = in_stack_00000044;
    }
  }
  else {
    *(float *)(unaff_ESI + 0x950) = fVar2;
  }
  FUN_0053fb70(0);
  sVar6 = FUN_0053ff90();
  if (sVar6 == 0) {
    return;
  }
LAB_00729f96:
  if (*(int *)(unaff_ESI + 0x698) == 0) {
    in_stack_00000034 = 0.0;
    in_stack_0000003c = 1.8;
    in_stack_00000028 = 0.0;
    in_stack_00000038 = 1.5;
    in_stack_00000030 = 1.8;
    in_stack_0000002c = 1.5;
    pfVar8 = (float *)FUN_0059c890(&stack0x00000034,*(undefined4 *)(unaff_ESI + 0x14),
                                   &stack0x00000028);
  }
  else {
    iVar9 = FUN_007f0990(*(int *)(unaff_ESI + 0x698));
    pfVar8 = (float *)(iVar9 + 0x30);
  }
  fStack00000014 = pfVar8[1];
  fVar12 = (float10)fcos((float10)*(float *)(unaff_ESI + 0x950));
  fVar2 = *pfVar8;
  fVar3 = pfVar8[2];
  fVar13 = (float10)fsin((float10)*(float *)(unaff_ESI + 0x94c));
  in_stack_00000028 = (float)-(fVar13 * fVar12);
  fVar13 = (float10)fcos((float10)*(float *)(unaff_ESI + 0x94c));
  in_stack_0000002c = (float)(fVar13 * fVar12);
  fVar12 = (float10)fsin((float10)*(float *)(unaff_ESI + 0x950));
  in_stack_00000030 = (float)fVar12;
  in_stack_00000034 = in_stack_00000028;
  in_stack_00000038 = in_stack_0000002c;
  in_stack_0000003c = in_stack_00000030;
  pfVar8 = (float *)FUN_0059c790(&stack0x00000034,*(undefined4 *)(unaff_ESI + 0x14),&stack0x00000028
                                );
  if (*(int *)(unaff_ESI + 0x698) != 0) {
    if (*(short *)(unaff_ESI + 0x22) == unaff_BX) {
      fStack00000010 = *pfVar8 * 2.0;
      fVar4 = pfVar8[1] * 2.0;
      fVar5 = pfVar8[2] * 2.0;
    }
    else {
      fStack00000010 = *pfVar8 * 1.2;
      fVar4 = pfVar8[1] * 1.2;
      fVar5 = pfVar8[2] * 1.2;
    }
    fStack00000014 = fStack00000014 + fVar4;
    fStack00000010 = fStack00000010 + fVar2;
    if (*(int *)(unaff_ESI + 0x14) == 0) {
      pfVar8 = (float *)(unaff_ESI + 4);
    }
    else {
      pfVar8 = (float *)(*(int *)(unaff_ESI + 0x14) + 0x30);
    }
    in_stack_00000028 = fStack00000010 - *pfVar8;
    in_stack_0000002c = fStack00000014 - pfVar8[1];
    in_stack_00000030 = (fVar3 + fVar5) - pfVar8[2];
    in_stack_00000034 = in_stack_00000028;
    in_stack_00000038 = in_stack_0000002c;
    in_stack_0000003c = in_stack_00000030;
    pfVar8 = (float *)FUN_00542ce0(&stack0x00000034,in_stack_00000028,in_stack_0000002c,
                                   in_stack_00000030);
    in_stack_00000028 = *pfVar8;
    in_stack_0000002c = pfVar8[1];
    in_stack_00000030 = pfVar8[2];
    in_stack_0000003c = in_stack_00000030 * DAT_00b7cb5c;
  }
  uVar7 = _rand();
  in_stack_00000044 = (float)(uVar7 & 0xf);
  in_stack_00000034 = *(float *)(unaff_ESI + 0x44);
  in_stack_00000038 = *(float *)(unaff_ESI + 0x48);
  in_stack_0000003c = *(float *)(unaff_ESI + 0x4c) * 0.3;
  FUN_00728cb0();
  return;
}

