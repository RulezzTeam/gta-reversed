/*
 * Decompiled function
 * Entry address: 0x5a42b0
 * Signature: undefined FUN_005a42b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * TYPE: float * | float
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_005a42b0(void)

{
  float fVar1;
  int in_EAX;
  float *unaff_EBX;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar2;
  undefined4 uStack_8;
  
  fVar1 = *(float *)(in_EAX + 0x70);
  fVar2 = (float10)FUN_00558e40(0x17);
  uStack_8 = (float)fVar2;
  fVar1 = fVar1 - 200.0;
  if (uStack_8 < 0.0) {
    uStack_8 = 0.0;
  }
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  *unaff_ESI = fVar1 * 0.00125;
  *unaff_EDI = uStack_8 * 0.001;
  if (1.0 < *unaff_ESI) {
    *unaff_ESI = 1.0;
  }
  if (1.0 < *unaff_EDI) {
    *unaff_EDI = 1.0;
  }
  *unaff_EBX = 1.0 - (*unaff_ESI + *unaff_EDI);
  if (1.0 < *unaff_ESI + *unaff_EDI) {
    fVar1 = 1.0 / (*unaff_ESI + *unaff_EDI);
    *unaff_ESI = fVar1 * *unaff_ESI;
    *unaff_EDI = fVar1 * *unaff_EDI;
    *unaff_EBX = 0.0;
    return;
  }
  return;
}

