/*
 * Decompiled function
 * Entry address: 0x5a7fb0
 * Signature: undefined FUN_005a7fb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 */

undefined4 FUN_005a7fb0(void)

{
  undefined4 uVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar2 = (float10)FUN_00558e40(0x15);
  if ((float10)500.0 < fVar2) {
    fVar2 = (float10)FUN_00558e40(0x17);
    fVar3 = (float10)FUN_00558e40(0x15);
    if ((float10)(float)fVar2 < fVar3) {
      return 0x37;
    }
  }
  fVar2 = (float10)FUN_00558e40(0x17);
  uVar1 = 0x38;
  if (fVar2 <= (float10)500.0) {
    uVar1 = 0x36;
  }
  return uVar1;
}

