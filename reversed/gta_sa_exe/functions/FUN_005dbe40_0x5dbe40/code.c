/*
 * Decompiled function
 * Entry address: 0x5dbe40
 * Signature: undefined FUN_005dbe40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_005334f0 @ 0x5334f0 | (global)
 * TYPE: float * | float
 * TYPE: float10 | float10
 * TYPE: int | int
 */

float10 FUN_005dbe40(void)

{
  int iVar1;
  float *unaff_ESI;
  float10 fVar2;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar1 = FUN_00535300();
  FUN_005334f0(&fStack_c,iVar1 + 0x18);
  fVar2 = SQRT(((float10)*unaff_ESI - (float10)fStack_c) * ((float10)*unaff_ESI - (float10)fStack_c)
               + ((float10)unaff_ESI[1] - (float10)fStack_8) *
                 ((float10)unaff_ESI[1] - (float10)fStack_8) +
                 ((float10)unaff_ESI[2] - (float10)fStack_4) *
                 ((float10)unaff_ESI[2] - (float10)fStack_4));
  if ((float10)*(float *)(iVar1 + 0x24) < fVar2) {
    fVar2 = fVar2 - (float10)*(float *)(iVar1 + 0x24);
  }
  return fVar2 * fVar2;
}

