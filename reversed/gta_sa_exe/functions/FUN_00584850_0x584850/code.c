/*
 * Decompiled function
 * Entry address: 0x584850
 * Signature: undefined FUN_00584850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00583350 @ 0x583350 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_00728520 @ 0x728520 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: float[9] | float[9
 */

void FUN_00584850(undefined4 param_1,float param_2,float param_3,float param_4,int param_5,
                 int param_6)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float afStack_24 [9];
  
  if (DAT_00ba67a1 != '\0') {
    param_2 = (float)DAT_00c17044 * 0.0015625 * param_2;
    param_3 = (float)DAT_00c17048 * 0.002232143 * param_3;
    FUN_00583350(&param_2);
  }
  fVar1 = (float10)param_4;
  fVar2 = (float10)param_5;
  param_4 = 0.0;
  if (param_5 < 0) {
    fVar2 = fVar2 + (float10)4.2949673e+09;
  }
  fVar3 = (float10)param_6;
  if (param_6 < 0) {
    fVar3 = fVar3 + (float10)4.2949673e+09;
  }
  do {
    fVar4 = (float10)(int)param_4;
    param_4 = (float)((int)param_4 + 1);
    fVar4 = fVar4 * (float10)1.5707964 + (fVar1 - (float10)0.7853982);
    fVar5 = (float10)fsin(fVar4);
    fVar4 = (float10)fcos(fVar4);
    afStack_24[(int)param_4 * 2 + -1] =
         (float)(((float10)0.0 * fVar4 + fVar5) * fVar2 + (float10)param_2);
    afStack_24[(int)param_4 * 2] =
         (float)((fVar4 - fVar5 * (float10)0.0) * fVar3 + (float10)param_3);
  } while ((int)param_4 < 4);
  FUN_00728520(afStack_24[7],afStack_24[8],afStack_24[5],afStack_24[6],afStack_24[1],afStack_24[2],
               afStack_24[3],afStack_24[4]);
  return;
}

