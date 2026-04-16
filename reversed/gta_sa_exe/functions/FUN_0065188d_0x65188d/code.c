/*
 * Decompiled function
 * Entry address: 0x65188d
 * Signature: undefined FUN_0065188d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00650a80 @ 0x650a80 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00616920 @ 0x616920 | (global)
 * CALLEE: FUN_006d1d90 @ 0x6d1d90 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * CALLEE: FUN_0059bcf0 @ 0x59bcf0 | (global)
 * CALLEE: FUN_0059b0e0 @ 0x59b0e0 | (global)
 * CALLEE: thunk_FUN_0156ff00 @ 0x411a80 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_0059b8b0 @ 0x59b8b0 | (global)
 * CALLEE: FUN_007eb5c0 @ 0x7eb5c0 | (global)
 * CALLEE: FUN_007ec220 @ 0x7ec220 | (global)
 * CALLEE: FUN_0059ad20 @ 0x59ad20 | (global)
 * CALLEE: FUN_0054f610 @ 0x54f610 | (global)
 * CALLEE: FUN_0059b020 @ 0x59b020 | (global)
 * CALLEE: FUN_0064fc10 @ 0x64fc10 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_00439a80 @ 0x439a80 | (global)
 * TYPE: int * | int
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0065188d(void)

{
  short sVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  float in_EAX;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  float *unaff_EBX;
  int unaff_EBP;
  int *unaff_ESI;
  float unaff_EDI;
  int *piVar8;
  float10 fVar9;
  float10 fVar10;
  float in_stack_00000014;
  float fStack00000018;
  float in_stack_0000003c;
  float fStack00000040;
  float fStack00000044;
  float fStack00000048;
  float fStack00000054;
  undefined4 in_stack_00000058;
  void *in_stack_0000029c;
  int in_stack_000002ac;
  
  if (in_EAX == unaff_EDI) {
    if (*(int *)(in_stack_000002ac + 0x14) == 0) {
      pfVar5 = (float *)(in_stack_000002ac + 4);
    }
    else {
      pfVar5 = (float *)(*(int *)(in_stack_000002ac + 0x14) + 0x30);
    }
  }
  else {
    pfVar5 = (float *)FUN_00650a80();
  }
  fStack00000044 = pfVar5[1];
  fStack00000040 = *pfVar5;
  fStack00000048 = pfVar5[2];
  fStack00000054 = fStack00000048;
  if ((unaff_ESI[0x164] != 9) && (unaff_EBX[5] != unaff_EDI)) {
    iVar6 = FUN_00650a80();
    fStack00000054 = *(float *)(iVar6 + 8);
  }
  if ((unaff_ESI[0x10] & 0x100U) == 0) {
    if (unaff_ESI[5] == 0) {
      fcos((float10)(float)unaff_ESI[4]);
      fsin((float10)(float)unaff_ESI[4]);
    }
    (**(code **)(*unaff_ESI + 0xd4))();
    FUN_00616920();
  }
  else if ((unaff_ESI[0x164] == 5) && (cVar4 = FUN_006d1d90(), cVar4 != '\0')) {
    fStack00000054 = fStack00000054 + 1.0;
  }
  unaff_EBX[3] = fStack00000054;
  if ((unaff_EBX[5] == 1.4013e-45) || (unaff_EBX[5] == 2.8026e-45)) {
    iVar2 = *(int *)(in_stack_000002ac + 0x14);
    iVar6 = iVar2 + 0x30;
    if (iVar2 == 0) {
      iVar6 = in_stack_000002ac + 4;
    }
    fVar3 = *(float *)(in_stack_000002ac + 0x4c) - DAT_00b7cb5c * 0.008;
    if (fStack00000054 <= fVar3 + *(float *)(iVar6 + 8)) {
      *(float *)(in_stack_000002ac + 0x4c) = fVar3;
      iVar6 = iVar2 + 0x30;
      if (iVar2 == 0) {
        iVar6 = in_stack_000002ac + 4;
      }
      fStack00000048 = *(float *)(iVar6 + 8);
    }
    else {
      fStack00000048 = fStack00000054;
      *(undefined4 *)(in_stack_000002ac + 0x44) = 0;
      *(undefined4 *)(in_stack_000002ac + 0x48) = 0;
      *(undefined4 *)(in_stack_000002ac + 0x4c) = 0;
    }
  }
  if (unaff_EBX[3] <= fStack00000048) {
    if (unaff_EBX[5] == 0.0) goto LAB_00651bd8;
  }
  else {
    if (((unaff_ESI[0x164] == 9) && (unaff_EBP != 0)) &&
       (sVar1 = *(short *)(unaff_EBP + 0x2c), sVar1 != 0x16b)) {
      if (((sVar1 == 0x175) || (sVar1 == 0x176)) || ((sVar1 == 0x177 || (sVar1 == 0x178)))) {
        fStack00000018 = 1.0 - in_stack_0000003c;
      }
      else if (((sVar1 == 0x167) || (sVar1 == 0x168)) || ((sVar1 == 0x169 || (sVar1 == 0x16a)))) {
        fVar3 = *(float *)(unaff_EBP + 0x20) / *(float *)(*(int *)(unaff_EBP + 0x14) + 0x10);
        if (fVar3 + fVar3 <= 1.0) {
          fStack00000018 =
               *(float *)(unaff_EBP + 0x20) / *(float *)(*(int *)(unaff_EBP + 0x14) + 0x10);
          fStack00000018 = fStack00000018 + fStack00000018;
        }
        else {
          fStack00000018 = 1.0;
        }
      }
      else {
        fStack00000018 = 0.0;
      }
      piVar8 = (int *)(unaff_ESI[5] + 0x30);
      if (unaff_ESI[5] == 0) {
        piVar8 = unaff_ESI + 1;
      }
      fVar9 = (float10)(**(code **)(*unaff_ESI + 0xd4))();
      fVar9 = ((((float10)(float)piVar8[2] - fVar9) + (float10)1.0) - (float10)unaff_EBX[3]) *
              (float10)fStack00000018;
    }
    else {
LAB_00651bd8:
      fVar9 = ((float10)fStack00000048 - (float10)unaff_EBX[3]) * (float10)in_stack_00000014;
    }
    fStack00000048 = (float)(fVar9 + (float10)unaff_EBX[3]);
  }
  if ((uint)DAT_00b7cb84 < (uint)unaff_EBX[4]) {
    fVar9 = (float10)FUN_0053cb50();
    fVar3 = *(float *)(in_stack_000002ac + 0x558);
    fVar10 = (float10)((int)unaff_EBX[4] - (int)DAT_00b7cb84);
    if ((int)unaff_EBX[4] - (int)DAT_00b7cb84 < 0) {
      fVar10 = fVar10 + (float10)4.2949673e+09;
    }
    fVar10 = fVar10 * (float10)0.0016666667;
    if (fVar10 < (float10)0.0 != (fVar10 == (float10)0.0)) {
      *unaff_EBX = 0.0;
      unaff_EBX[1] = 0.0;
    }
    unaff_EBX[2] = 0.0;
    fStack00000044 = fStack00000044 - (float)(fVar10 * (float10)unaff_EBX[1]);
    fStack00000040 = fStack00000040 - (float)(fVar10 * (float10)*unaff_EBX);
    fStack00000048 = (float)((float10)fStack00000048 - (float10)0.0 * fVar10);
    if (fVar9 <= (float10)fVar3 + (float10)3.1415927) {
      if (fVar9 < (float10)fVar3 - (float10)3.1415927) {
        fVar9 = fVar9 + (float10)6.2831855;
      }
    }
    else {
      fVar9 = fVar9 - (float10)6.2831855;
    }
    *(float *)(in_stack_000002ac + 0x558) =
         (float)((float10)fVar3 - ((float10)1.0 - fVar10) * ((float10)fVar3 - fVar9));
  }
  else {
    *(undefined4 *)(in_stack_000002ac + 0x558) = *(undefined4 *)(in_stack_000002ac + 0x55c);
  }
  if (unaff_EBP != 0) {
    sVar1 = *(short *)(unaff_EBP + 0x2c);
    if ((((sVar1 == 0x167) || (sVar1 == 0x168)) || (sVar1 == 0x169)) ||
       ((sVar1 == 0x16a || (sVar1 == 0x16b)))) {
      FUN_0059bcf0();
      if (*(short *)(unaff_EBP + 0x2c) == 0x16b) {
        FUN_0059b0e0();
        thunk_FUN_0156ff00();
        FUN_0059acd0();
      }
      FUN_0059b8b0();
      FUN_007eb5c0();
      FUN_0059bcf0();
      FUN_0059b8b0();
      FUN_007eb5c0();
      FUN_007ec220();
      FUN_0059ad20();
      FUN_0054f610();
      FUN_0059acd0();
      FUN_0059acd0();
      uVar7 = FUN_0059acd0();
      goto LAB_00652791;
    }
    if (((sVar1 == 0x175) || (sVar1 == 0x176)) ||
       ((sVar1 == 0x177 || ((sVar1 == 0x178 || (sVar1 == 0x179)))))) {
      FUN_0059bcf0();
      FUN_0059b8b0();
      FUN_007eb5c0();
      FUN_0059bcf0();
      FUN_0059b020();
      FUN_0059b8b0();
      FUN_007eb5c0();
      FUN_007ec220();
      FUN_0059ad20();
      FUN_0054f610();
      FUN_0059acd0();
      FUN_0059acd0();
      uVar7 = FUN_0059acd0();
      goto LAB_00652791;
    }
  }
  if ((((in_stack_0000003c < 0.2 == (in_stack_0000003c == 0.2)) || (in_stack_00000058._3_1_ != '\0')
       ) || (unaff_ESI[0x164] == 9)) || (unaff_ESI[0x165] == 2)) {
    if (*(int *)(in_stack_000002ac + 0x14) == 0) {
      *(float *)(in_stack_000002ac + 4) = fStack00000040;
      *(float *)(in_stack_000002ac + 8) = fStack00000044;
      *(float *)(in_stack_000002ac + 0xc) = fStack00000048;
    }
    else {
      *(float *)(*(int *)(in_stack_000002ac + 0x14) + 0x30) = fStack00000040;
      *(float *)(*(int *)(in_stack_000002ac + 0x14) + 0x34) = fStack00000044;
      *(float *)(*(int *)(in_stack_000002ac + 0x14) + 0x38) = fStack00000048;
    }
    uVar7 = FUN_00439a80();
  }
  else {
    FUN_0059bcf0();
    FUN_0064fc10();
    FUN_0059c790();
    FUN_0054f610();
    uVar7 = FUN_0059acd0();
  }
LAB_00652791:
  ExceptionList = in_stack_0000029c;
  return uVar7 & 0xffffff00;
}

