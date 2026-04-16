/*
 * Decompiled function
 * Entry address: 0x5dc210
 * Signature: undefined FUN_005dc210(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * TYPE: float | float
 */

float10 FUN_005dc210(void)

{
  float *in_EAX;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fStack_c = in_EAX[3] - *in_EAX;
  fStack_8 = in_EAX[4] - in_EAX[1];
  fStack_4 = in_EAX[5] - in_EAX[2];
  fStack_18 = in_EAX[6] - *in_EAX;
  fStack_14 = in_EAX[7] - in_EAX[1];
  fStack_10 = in_EAX[8] - in_EAX[2];
  FUN_0059c730(&fStack_24,&fStack_c,&fStack_18);
  return SQRT((float10)fStack_24 * (float10)fStack_24 +
              (float10)fStack_20 * (float10)fStack_20 + (float10)fStack_1c * (float10)fStack_1c) *
         (float10)0.5;
}

