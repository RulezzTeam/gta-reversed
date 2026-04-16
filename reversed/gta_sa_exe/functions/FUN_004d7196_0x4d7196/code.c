/*
 * Decompiled function
 * Entry address: 0x4d7196
 * Signature: undefined FUN_004d7196(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00506fd0 @ 0x506fd0 | (global)
 * CALLEE: FUN_00507dc0 @ 0x507dc0 | (global)
 * CALLEE: FUN_00507040 @ 0x507040 | (global)
 * CALLEE: FUN_00506f70 @ 0x506f70 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_004d6cc0 @ 0x4d6cc0 | (global)
 * CALLEE: FUN_004d7f20 @ 0x4d7f20 | (global)
 * CALLEE: FUN_00441c10 @ 0x441c10 | (global)
 * CALLEE: FUN_00507050 @ 0x507050 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d7196(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int unaff_EBP;
  char *unaff_ESI;
  int unaff_EDI;
  char in_SF;
  char in_OF;
  float10 fVar6;
  int in_stack_00000010;
  float in_stack_00000014;
  float fStack00000018;
  undefined4 uVar7;
  
  if (in_OF == in_SF) {
    cVar3 = FUN_00506fd0();
    if (cVar3 == '\0') {
      FUN_00507dc0(unaff_ESI[3],2);
      return;
    }
    cVar3 = FUN_00507040();
    if (cVar3 == unaff_ESI[3]) {
      return;
    }
    FUN_00506f70(0,0);
    return;
  }
  if (-1 < in_stack_00000010) {
    cVar3 = FUN_00506fd0();
    if (cVar3 == '\0') {
      return;
    }
    FUN_00506f70(0,0);
    return;
  }
  cVar3 = FUN_00506fd0();
  if (cVar3 != '\0') {
    if (*unaff_ESI != '\0') {
      FUN_00506f70(0,0);
      FUN_00506ea0(0x23,0,0x3f800000);
    }
    unaff_ESI[1] = *unaff_ESI;
    return;
  }
  if (-1 < unaff_EDI) {
    if (unaff_EDI == *(int *)(unaff_ESI + 0xc)) {
      if (*(int *)(unaff_ESI + 8) == unaff_EBP) {
        *(int *)(unaff_ESI + 0x20) = unaff_EDI;
        unaff_ESI[8] = '\0';
        unaff_ESI[9] = '\0';
        unaff_ESI[10] = '\0';
        unaff_ESI[0xb] = '\0';
        unaff_ESI[0x18] = '\0';
        unaff_ESI[0x19] = '\0';
        unaff_ESI[0x1a] = '\0';
        unaff_ESI[0x1b] = -0x40;
        unaff_ESI[0x1c] = '\0';
        unaff_ESI[0x1d] = '\0';
        unaff_ESI[0x1e] = -0x80;
        unaff_ESI[0x1f] = '?';
        return;
      }
      if (*(int *)(unaff_ESI + 0x20) == unaff_EDI) {
        return;
      }
      goto LAB_004d7281;
    }
    if (*(int *)(unaff_ESI + 8) == unaff_EBP) {
      *(int *)(unaff_ESI + 0x20) = unaff_EDI;
      unaff_ESI[8] = '\0';
      unaff_ESI[9] = '\0';
      unaff_ESI[10] = '\0';
      unaff_ESI[0xb] = '\0';
      unaff_ESI[0x18] = '\0';
      unaff_ESI[0x19] = '\0';
      unaff_ESI[0x1a] = '\b';
      unaff_ESI[0x1b] = -0x3e;
      unaff_ESI[0x1c] = '\0';
      unaff_ESI[0x1d] = '\0';
      unaff_ESI[0x1e] = -0x80;
      unaff_ESI[0x1f] = '?';
      return;
    }
    fVar1 = *(float *)(unaff_ESI + 0x18);
    if (*(int *)(unaff_ESI + 0x20) == unaff_EDI) {
      fVar2 = fVar1 + 1.0;
      if (in_stack_00000014 <= fVar1 + 1.0) {
        fVar2 = in_stack_00000014;
      }
      *(float *)(unaff_ESI + 0x18) = fVar2;
      return;
    }
LAB_004d74db:
    if (-40.0 < fVar1) {
      *(float *)(unaff_ESI + 0x18) = *(float *)(unaff_ESI + 0x18) - 0.4;
      return;
    }
LAB_004d7281:
    FUN_004d6cc0();
    return;
  }
  if (DAT_00c8132c < 0.5) {
    if (DAT_00b6f03c == 0) {
      puVar4 = &DAT_00b6f02c;
    }
    else {
      puVar4 = (undefined4 *)(DAT_00b6f03c + 0x30);
    }
    fVar6 = (float10)FUN_004d7f20(SQRT(((float)puVar4[2] - _DAT_00b6f110) *
                                       ((float)puVar4[2] - _DAT_00b6f110) +
                                       _DAT_00b6f10c * _DAT_00b6f10c) * 0.5714286);
    fStack00000018 = 1.0;
    in_stack_00000014 = (float)(fVar6 - (float10)12.0);
    if (in_stack_00000014 <= -34.0) {
      cVar3 = FUN_00441c10();
      if ((cVar3 == '\0') || (DAT_00b72914 != 0)) {
        if (*(int *)(unaff_ESI + 8) == unaff_EBP) {
          return;
        }
        if (*(int *)(unaff_ESI + 0x20) != 0xae) {
          if ((in_stack_00000010._2_1_ != '\0') && (-40.0 < *(float *)(unaff_ESI + 0x18))) {
            unaff_ESI[0x1c] = '\0';
            unaff_ESI[0x1d] = '\0';
            unaff_ESI[0x1e] = -0x80;
            unaff_ESI[0x1f] = '?';
            *(float *)(unaff_ESI + 0x18) = *(float *)(unaff_ESI + 0x18) - 0.4;
            return;
          }
          FUN_004d6cc0();
          if ((unaff_ESI[1] != '\0') || (cVar3 = FUN_00507050(), cVar3 != '\0')) {
            uVar7 = 0;
            uVar5 = FUN_00507040(0);
            FUN_00507dc0(uVar5,uVar7);
          }
          unaff_ESI[0x1c] = '\0';
          unaff_ESI[0x1d] = '\0';
          unaff_ESI[0x1e] = -0x80;
          unaff_ESI[0x1f] = '?';
          return;
        }
        if (in_stack_00000014 < -40.0) {
          FUN_004d6cc0();
        }
        unaff_ESI[0x18] = '\0';
        unaff_ESI[0x19] = '\0';
        unaff_ESI[0x1a] = -0x38;
        unaff_ESI[0x1b] = -0x3e;
        unaff_ESI[0x1c] = '\0';
        unaff_ESI[0x1d] = '\0';
        unaff_ESI[0x1e] = -0x80;
        unaff_ESI[0x1f] = '?';
        return;
      }
      if (*(int *)(unaff_ESI + 8) == unaff_EBP) {
        unaff_ESI[8] = '\0';
        unaff_ESI[9] = '\0';
        unaff_ESI[10] = '\0';
        unaff_ESI[0xb] = '\0';
        unaff_ESI[0x20] = -0x5a;
        unaff_ESI[0x21] = '\0';
        unaff_ESI[0x22] = '\0';
        unaff_ESI[0x23] = '\0';
        unaff_ESI[0x18] = '\0';
        unaff_ESI[0x19] = '\0';
        unaff_ESI[0x1a] = '\b';
        unaff_ESI[0x1b] = -0x3e;
        unaff_ESI[0x1c] = '\0';
        unaff_ESI[0x1d] = '\0';
        unaff_ESI[0x1e] = -0x80;
        unaff_ESI[0x1f] = '?';
        return;
      }
      fVar1 = *(float *)(unaff_ESI + 0x18);
      if (*(int *)(unaff_ESI + 0x20) == 0xa6) {
        fVar1 = fVar1 + 1.0;
        if (-12.0 <= fVar1) {
          fVar1 = -12.0;
        }
        *(float *)(unaff_ESI + 0x18) = fVar1;
        return;
      }
      goto LAB_004d74db;
    }
  }
  else {
    in_stack_00000014 = 14.0;
    fStack00000018 = 0.0625;
  }
  if (*(int *)(unaff_ESI + 8) == unaff_EBP) {
    unaff_ESI[0x20] = -0x52;
    unaff_ESI[0x21] = '\0';
    unaff_ESI[0x22] = '\0';
    unaff_ESI[0x23] = '\0';
    unaff_ESI[8] = '\0';
    unaff_ESI[9] = '\0';
    unaff_ESI[10] = '\0';
    unaff_ESI[0xb] = '\0';
    unaff_ESI[0x18] = '\0';
    unaff_ESI[0x19] = '\0';
    unaff_ESI[0x1a] = '\b';
    unaff_ESI[0x1b] = -0x3e;
    if (DAT_00c8132c < 0.5) {
      unaff_ESI[0x1c] = '\0';
      unaff_ESI[0x1d] = '\0';
      unaff_ESI[0x1e] = -0x80;
      unaff_ESI[0x1f] = '?';
    }
    else {
      unaff_ESI[0x1c] = '\0';
      unaff_ESI[0x1d] = '\0';
      unaff_ESI[0x1e] = -0x80;
      unaff_ESI[0x1f] = '=';
    }
    goto LAB_004d742a;
  }
  if (*(int *)(unaff_ESI + 0x20) == 0xae) {
    if (in_stack_00000014 <= *(float *)(unaff_ESI + 0x18)) {
      if (*(float *)(unaff_ESI + 0x18) <= in_stack_00000014) goto LAB_004d742a;
      fVar1 = *(float *)(unaff_ESI + 0x18) - 1.0;
      if (fVar1 <= in_stack_00000014) goto LAB_004d7421;
    }
    else {
      fVar1 = *(float *)(unaff_ESI + 0x18) + 1.0;
      if (in_stack_00000014 <= *(float *)(unaff_ESI + 0x18) + 1.0) {
LAB_004d7421:
        fVar1 = in_stack_00000014;
      }
    }
  }
  else {
    if (*(float *)(unaff_ESI + 0x18) <= -40.0) {
      FUN_004d6cc0();
      goto LAB_004d742a;
    }
    fVar1 = *(float *)(unaff_ESI + 0x18) - 0.4;
  }
  *(float *)(unaff_ESI + 0x18) = fVar1;
LAB_004d742a:
  if (fStack00000018 <= *(float *)(unaff_ESI + 0x1c)) {
    if (*(float *)(unaff_ESI + 0x1c) <= fStack00000018) {
      return;
    }
    fVar1 = *(float *)(unaff_ESI + 0x1c) - 0.25;
    if (fVar1 <= fStack00000018) {
      *(float *)(unaff_ESI + 0x1c) = fStack00000018;
      return;
    }
  }
  else {
    fVar1 = *(float *)(unaff_ESI + 0x1c) + 0.25;
    if (fStack00000018 <= *(float *)(unaff_ESI + 0x1c) + 0.25) {
      fVar1 = fStack00000018;
    }
  }
  *(float *)(unaff_ESI + 0x1c) = fVar1;
  return;
}

