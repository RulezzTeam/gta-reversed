/*
 * Decompiled function
 * Entry address: 0x61d400
 * Signature: undefined FUN_0061d400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061c740 @ 0x61c740 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00542800 @ 0x542800 | (global)
 * CALLEE: FUN_00542b50 @ 0x542b50 | (global)
 * CALLEE: thunk_FUN_0040191e @ 0x5a0d90 | (global)
 * CALLEE: FUN_004e69f0 @ 0x4e69f0 | (global)
 * CALLEE: FUN_004e2bb0 @ 0x4e2bb0 | (global)
 * CALLEE: FUN_0049f670 @ 0x49f670 | (global)
 * TYPE: float | float
 * TYPE: int * | int
 * TYPE: float10 | float10
 */

void FUN_0061d400(int param_1,int *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float *pfVar2;
  int in_ECX;
  float10 fVar3;
  int iStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float *pfStack_44;
  float *pfStack_40;
  float fStack_3c;
  int iStack_38;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fStack_24 = *param_4;
  fStack_20 = param_4[1];
  fStack_1c = param_4[2];
  iStack_38 = param_1;
  fStack_3c = 8.984157e-39;
  fVar3 = (float10)FUN_0061c740();
  if (((*(byte *)(param_2 + 0x51) < 200) && ((*(byte *)(param_2 + 0x10) & 4) == 0)) &&
     (*(float *)(param_2[0x58] + 0x18) < 99.9)) {
    if ((((param_2[7] & 4U) != 0) || ((param_2[7] & 0x40000U) != 0)) &&
       (fVar1 = *(float *)(param_2[0x58] + 0x14), fVar1 < 0.0 != (fVar1 == 0.0))) {
      iStack_38 = 0;
      fStack_3c = 8.984292e-39;
      (**(code **)(*param_2 + 0x10))();
      fStack_3c = 8.984302e-39;
      FUN_00542800();
    }
    if (((param_2[7] & 4U) == 0) && ((param_2[7] & 0x40000U) == 0)) {
      fStack_48 = -0.5;
      if ((char)param_2[0x10] < '\0') {
        fStack_48 = -0.1;
      }
      if (param_2[5] == 0) {
        pfVar2 = (float *)(param_2 + 1);
      }
      else {
        pfVar2 = (float *)(param_2[5] + 0x30);
      }
      iStack_38 = 1;
      pfStack_44 = (float *)(*param_3 - *pfVar2);
      pfStack_40 = (float *)(param_3[1] - pfVar2[1]);
      fStack_3c = param_3[2] - pfVar2[2];
      fStack_50 = fStack_24 * fStack_48;
      fStack_4c = fStack_20 * fStack_48;
      fStack_48 = fStack_1c * fStack_48;
      iStack_54 = 0x61d549;
      fStack_18 = (float)pfStack_44;
      fStack_14 = (float)pfStack_40;
      fStack_10 = fStack_3c;
      fStack_c = fStack_50;
      fStack_8 = fStack_4c;
      fStack_4 = fStack_48;
      FUN_00542b50();
    }
  }
  fStack_48 = (float)fVar3 * 10.0;
  iStack_38 = *(undefined4 *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1);
  fStack_3c = (float)param_1;
  pfStack_40 = &fStack_24;
  pfStack_44 = param_3;
  fStack_4c = 8.984628e-39;
  thunk_FUN_0040191e();
  if (*(int *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1) == 9) {
    fStack_4c = 2.17201e-43;
    fStack_50 = 8.984679e-39;
    FUN_004e69f0();
  }
  fStack_4c = 0.0;
  fStack_50 = 0.0;
  iStack_54 = param_1;
  FUN_004e2bb0(*(undefined4 *)
                (&DAT_00c16f0c +
                (*(char *)(in_ECX + 0x24) * 0x22 + (int)*(char *)(in_ECX + 0x25)) * 4),0,0x3f800000,
               param_2);
  FUN_0049f670(param_3,&iStack_54,4);
  return;
}

