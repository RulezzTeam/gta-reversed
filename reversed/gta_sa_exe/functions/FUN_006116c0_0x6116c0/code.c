/*
 * Decompiled function
 * Entry address: 0x6116c0
 * Signature: undefined FUN_006116c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 */

float10 FUN_006116c0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  iVar1 = FUN_0056e0d0(0xffffffff,0);
  if (iVar1 == 0) {
    fVar5 = (float10)1.0;
  }
  else {
    iVar1 = FUN_0056e0d0(0xffffffff,0);
    iVar2 = FUN_0056e0d0(0xffffffff,0);
    iVar3 = FUN_0056e0d0(0xffffffff,0);
    iVar4 = FUN_0056e0d0(0xffffffff,0);
    fVar5 = (SQRT((float10)*(float *)(iVar2 + 0x44) * (float10)*(float *)(iVar1 + 0x44) +
                  (float10)*(float *)(iVar4 + 0x48) * (float10)*(float *)(iVar3 + 0x48)) -
            (float10)0.1) + (float10)1.0;
    if (fVar5 < (float10)1.0) {
      return (float10)1.0;
    }
    if ((float10)1.5 < fVar5) {
      return (float10)1.5;
    }
  }
  return fVar5;
}

