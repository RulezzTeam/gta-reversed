/*
 * Decompiled function
 * Entry address: 0x5447b0
 * Signature: undefined FUN_005447b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005603b0 @ 0x5603b0 | (global)
 * CALLEE: FUN_00560390 @ 0x560390 | (global)
 * CALLEE: FUN_005603a0 @ 0x5603a0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_005447b0(char param_1)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar1 = *(float *)(in_ECX + 300);
  fVar2 = (float10)FUN_005603b0();
  fVar3 = (float10)FUN_00560390();
  fVar4 = (float10)FUN_005603a0();
  fVar2 = (fVar4 + (float10)(float)(fVar3 + (float10)(float)fVar2)) * (float10)0.333333 +
          (float10)fVar1;
  if (param_1 == '\0') {
    fVar2 = ((float10)_DAT_00b7c530 + (float10)_DAT_00b7c52c + (float10)_DAT_00b7c528) *
            (float10)0.0013071896 * (float10)_DAT_008cd7b8 +
            (((float10)1.0 - (float10)_DAT_008cd7b8) +
            ((float10)_DAT_00b7c520 + (float10)_DAT_00b7c51c + (float10)_DAT_00b7c518) *
            (float10)0.0013071896 * (float10)_DAT_008cd7b8) * fVar2;
  }
  return fVar2;
}

