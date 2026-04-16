/*
 * Decompiled function
 * Entry address: 0x7229c0
 * Signature: undefined FUN_007229c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FID_conflict:_wprintf @ 0x821982 | (global)
 * TYPE: float | float
 */

void FUN_007229c0(void)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_0056e010(&fStack_c,0xffffffff);
  pfVar3 = (float *)&DAT_00c7f17c;
  do {
    if (*(short *)(pfVar3 + -9) == 5) {
      if ((0.5 < pfVar3[4]) && (*(char *)((int)pfVar3 + -0x21) != '\0')) {
        *(undefined1 *)((int)pfVar3 + -0x21) = 0;
      }
      if (-0.5 <= pfVar3[4]) {
LAB_00722a1f:
        if (*(char *)((int)pfVar3 + -0x21) != '\0') goto LAB_00722a24;
        pfVar3[4] = -0.1;
      }
      else {
        if (*(char *)((int)pfVar3 + -0x21) == '\0') {
          *(undefined1 *)((int)pfVar3 + -0x21) = 1;
          goto LAB_00722a1f;
        }
LAB_00722a24:
        pfVar3[4] = 0.1;
      }
      pfVar3[-2] = pfVar3[4] + pfVar3[-2];
      pfVar3[-1] = pfVar3[-1] + pfVar3[4];
      *pfVar3 = pfVar3[4] + *pfVar3;
      FUN_0059c910();
    }
    if (*(short *)(pfVar3 + -9) == 6) {
      if ((0.75 < pfVar3[4]) && (*(char *)((int)pfVar3 + -0x21) != '\0')) {
        *(undefined1 *)((int)pfVar3 + -0x21) = 0;
      }
      if (0.0 <= pfVar3[4]) {
LAB_00722a8b:
        if (*(char *)((int)pfVar3 + -0x21) != '\0') goto LAB_00722a90;
        fVar1 = pfVar3[4] - 0.01;
      }
      else {
        if (*(char *)((int)pfVar3 + -0x21) == '\0') {
          *(undefined1 *)((int)pfVar3 + -0x21) = 1;
          goto LAB_00722a8b;
        }
LAB_00722a90:
        fVar1 = pfVar3[4] + 0.01;
      }
      pfVar3[4] = fVar1;
      if (pfVar3[4] < 0.0) {
        *(undefined2 *)(pfVar3 + -9) = 0x101;
      }
    }
    if (*(short *)(pfVar3 + -9) == 7) {
      fVar1 = fStack_c - pfVar3[-5];
      fVar2 = fStack_8 - pfVar3[-4];
      if (fVar1 < 0.0) {
        fVar1 = fVar1 * -1.0;
      }
      if (fVar2 < 0.0) {
        fVar2 = fVar2 * -1.0;
      }
      if (pfVar3[2] * pfVar3[2] < fVar1 * fVar1 + fVar2 * fVar2) {
        if ((0.2 < pfVar3[4]) && (*(char *)((int)pfVar3 + -0x21) != '\0')) {
          *(undefined1 *)((int)pfVar3 + -0x21) = 0;
        }
        if (-0.2 <= pfVar3[4]) {
LAB_00722b5f:
          if (*(char *)((int)pfVar3 + -0x21) != '\0') goto LAB_00722b64;
          fVar1 = pfVar3[4] - 0.02;
        }
        else {
          if (*(char *)((int)pfVar3 + -0x21) == '\0') {
            *(undefined1 *)((int)pfVar3 + -0x21) = 1;
            goto LAB_00722b5f;
          }
LAB_00722b64:
          fVar1 = pfVar3[4] + 0.02;
        }
        pfVar3[4] = fVar1;
        pfVar3[-3] = pfVar3[4] + pfVar3[-3];
      }
      else {
        *(undefined2 *)(pfVar3 + -9) = 8;
        pfVar3[4] = -0.1;
      }
    }
    if (*(short *)(pfVar3 + -9) == 8) {
      fVar1 = fStack_c - pfVar3[-5];
      fVar2 = fStack_8 - pfVar3[-4];
      if (fVar1 < 0.0) {
        fVar1 = fVar1 * -1.0;
      }
      if (fVar2 < 0.0) {
        fVar2 = fVar2 * -1.0;
      }
      if (pfVar3[2] * pfVar3[2] < fVar1 * fVar1 + fVar2 * fVar2) {
        *(undefined2 *)(pfVar3 + -9) = 7;
        *(undefined1 *)((int)pfVar3 + -0x21) = 1;
        pfVar3[4] = 0.02;
      }
      if (pfVar3[-3] <= fStack_4 - 0.75) {
        FID_conflict__wprintf("Done");
      }
      else {
        pfVar3[-3] = pfVar3[4] + pfVar3[-3];
      }
    }
    pfVar3 = pfVar3 + 0xe;
    if (0xc7f87b < (int)pfVar3) {
      return;
    }
  } while( true );
}

