/*
 * Decompiled function
 * Entry address: 0x434790
 * Signature: undefined FUN_00434790(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0049d610 @ 0x49d610 | (global)
 * CALLEE: FUN_0049d420 @ 0x49d420 | (global)
 * CALLEE: FUN_00434400 @ 0x434400 | (global)
 * CALLEE: ? @ 0x41c050 | (global)
 * CALLEE: FUN_0041b980 @ 0x41b980 | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_00434790(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  float10 fVar4;
  
  if (((uint)*(byte *)(param_1 + 0x20) + DAT_00b7cb4c & 3) == 0) {
    cVar3 = FUN_0049d610(param_1,0);
    if ((cVar3 == '\0') && (cVar3 = FUN_0049d420(param_1), cVar3 == '\0')) {
      fVar4 = (float10)FUN_00434400(param_1);
      *(float *)(param_1 + 0x3cc) = (float)fVar4;
    }
    else {
      func_0x0041c050(param_1);
      *(undefined4 *)(param_1 + 0x3cc) = 0;
    }
  }
  fVar1 = *(float *)(param_1 + 0x3cc);
  if (*(float *)(param_1 + 0x3c8) <= fVar1) {
    if (*(float *)(param_1 + 0x3c8) < fVar1) {
      fVar2 = DAT_00b7cb5c * 0.05 + *(float *)(param_1 + 0x3c8);
      if (fVar2 < fVar1) {
        FUN_0041b980(fVar2);
        return;
      }
      FUN_0041b980(fVar1);
    }
  }
  else if (*(float *)(param_1 + 0x3c8) != 0.0) {
    if (0.1 <= *(float *)(param_1 + 0x3c8)) {
      fVar2 = *(float *)(param_1 + 0x3c8) - DAT_00b7cb5c * 0.7;
      if (fVar2 <= fVar1) {
        FUN_0041b980(fVar1);
        return;
      }
      FUN_0041b980(fVar2);
      return;
    }
    if (*(float *)(param_1 + 0x3c8) != 0.0) {
      FUN_0041b980(0);
      return;
    }
  }
  return;
}

