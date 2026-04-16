/*
 * Decompiled function
 * Entry address: 0x527d0d
 * Signature: undefined FUN_00527d0d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_00509df0 @ 0x509df0 | (global)
 * CALLEE: FUN_00520e40 @ 0x520e40 | (global)
 * CALLEE: FUN_00520690 @ 0x520690 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00509ce0 @ 0x509ce0 | (global)
 * TYPE: undefined * | undefined
 * TYPE: float | float
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00527d0d(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined *unaff_ESI;
  float10 fVar4;
  float fStack0000002c;
  float fStack00000030;
  float fStack00000034;
  
  DAT_008cc388 = (int)*(short *)(unaff_ESI + 0xc);
  fStack0000002c = *(float *)(unaff_ESI + 0x19c) - *(float *)(unaff_ESI + 0x148);
  pfVar1 = (float *)(unaff_ESI + 0x19c);
  fStack00000030 = *(float *)(unaff_ESI + 0x1a0) - *(float *)(unaff_ESI + 0x14c);
  fStack00000034 = *(float *)(unaff_ESI + 0x1a4) - *(float *)(unaff_ESI + 0x150);
  fVar4 = (float10)FUN_0053cc70(fStack0000002c,fStack00000030);
  *(float *)(unaff_ESI + 0xa0) = (float)fVar4;
  fVar4 = (float10)FUN_0053cc70(SQRT(fStack0000002c * fStack0000002c +
                                     fStack00000030 * fStack00000030),fStack00000034);
  *(float *)(unaff_ESI + 0xa4) = (float)fVar4;
  if (DAT_00b6f080 == '\0') {
    FUN_00509df0(pfVar1,unaff_ESI + 0x148,unaff_ESI + 0x1b4,unaff_ESI + 0xa4,unaff_ESI + 0xa0,
                 unaff_ESI + 0xb4);
  }
  *(float *)(unaff_ESI + 0x1a8) = *pfVar1;
  *(undefined4 *)(unaff_ESI + 0x1ac) = *(undefined4 *)(unaff_ESI + 0x1a0);
  unaff_ESI[9] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[7] = 0;
  *(undefined4 *)(unaff_ESI + 0x1b0) = *(undefined4 *)(unaff_ESI + 0x1a4);
  if (&DAT_00b6f19c + (uint)DAT_00b6f081 * 0x238 == unaff_ESI) {
    if (DAT_008cc384 == 0) {
      FUN_00520690();
    }
    else if (DAT_008cc384 == 1) {
      FUN_00520e40();
    }
    else if (DAT_008cc384 == 2) {
      FUN_00520e40();
    }
    *(int *)(unaff_ESI + 0x28) = DAT_008cc384;
  }
  if (DAT_00b6fcdd != '\0') {
    *(undefined4 *)(unaff_ESI + 0xb4) = DAT_00b6fce0;
    DAT_00b6fcdd = '\0';
  }
  if (DAT_00b6fd14 != '\0') {
    *pfVar1 = DAT_00b6fd08;
    *(undefined4 *)(unaff_ESI + 0x1a0) = DAT_00b6fd0c;
    *(undefined4 *)(unaff_ESI + 0x1a4) = DAT_00b6fd10;
    DAT_00b6fd14 = '\0';
  }
  if (DAT_00b6fcb4 != '\0') {
    fVar2 = _DAT_00b6fcac - *(float *)(unaff_ESI + 0x1a0);
    fVar3 = _DAT_00b6fcb0 - *(float *)(unaff_ESI + 0x1a4);
    *(float *)(unaff_ESI + 400) = _DAT_00b6fca8 - *pfVar1;
    *(float *)(unaff_ESI + 0x194) = fVar2;
    *(float *)(unaff_ESI + 0x198) = fVar3;
    FUN_0059c910();
    FUN_00509ce0();
    DAT_00b6fcb4 = '\0';
  }
  return;
}

