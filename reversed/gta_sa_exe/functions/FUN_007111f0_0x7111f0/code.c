/*
 * Decompiled function
 * Entry address: 0x7111f0
 * Signature: undefined FUN_007111f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_005334f0 @ 0x5334f0 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: float | float
 */

float10 FUN_007111f0(void)

{
  float fVar1;
  int iVar2;
  float *unaff_ESI;
  float10 fVar3;
  float10 fVar4;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar2 = FUN_00535300();
  FUN_005334f0(&fStack_c,iVar2 + 0x18);
  fVar1 = SQRT((*unaff_ESI - fStack_c) * (*unaff_ESI - fStack_c) +
               (unaff_ESI[1] - fStack_8) * (unaff_ESI[1] - fStack_8) +
               (unaff_ESI[2] - fStack_4) * (unaff_ESI[2] - fStack_4));
  fVar3 = (float10)1.0;
  if (fVar1 < *(float *)(iVar2 + 0x24)) {
    fVar3 = (float10)-1.0;
  }
  fVar4 = (float10)fVar1 - (float10)*(float *)(iVar2 + 0x24);
  return fVar3 * fVar4 * fVar4;
}

