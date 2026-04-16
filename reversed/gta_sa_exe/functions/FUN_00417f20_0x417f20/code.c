/*
 * Decompiled function
 * Entry address: 0x417f20
 * Signature: undefined FUN_00417f20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00411e70 @ 0x411e70 | (global)
 * CALLEE: thunk_FUN_015611b0 @ 0x40ef50 | (global)
 * CALLEE: FUN_00417470 @ 0x417470 | (global)
 * TYPE: float[5] | float[5
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 */

bool FUN_00417f20(float *param_1,undefined4 param_2,float *param_3)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  undefined8 uVar4;
  float afStack_34 [5];
  undefined1 auStack_20 [32];
  
  if ((param_3[3] + param_1[3]) * (param_3[3] + param_1[3]) <=
      (param_1[1] - param_3[1]) * (param_1[1] - param_3[1]) +
      (param_1[2] - param_3[2]) * (param_1[2] - param_3[2]) +
      (*param_1 - *param_3) * (*param_1 - *param_3)) {
    uVar4 = FUN_00411e70(param_2,param_3);
    if ((char)uVar4 == '\0') {
      thunk_FUN_015611b0(param_1,(int)((ulonglong)uVar4 >> 0x20));
      pfVar3 = afStack_34;
      for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pfVar3 = *param_3;
        param_3 = param_3 + 1;
        pfVar3 = pfVar3 + 1;
      }
      afStack_34[3] = afStack_34[3] + param_1[3];
      cVar1 = FUN_00417470(auStack_20,afStack_34);
      return cVar1 != '\0';
    }
  }
  return true;
}

