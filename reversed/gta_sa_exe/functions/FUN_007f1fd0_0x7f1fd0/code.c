/*
 * Decompiled function
 * Entry address: 0x7f1fd0
 * Signature: undefined FUN_007f1fd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007edb90 @ 0x7edb90 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_007f1d00 @ 0x7f1d00 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 */

undefined4 FUN_007f1fd0(undefined4 param_1,float *param_2,float param_3,undefined4 param_4)

{
  float10 fVar1;
  float10 fVar2;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar1 = (float10)FUN_007edb90(param_2[2] * param_2[2] +
                                param_2[1] * param_2[1] + *param_2 * *param_2);
  fStack_c = (float)(fVar1 * (float10)*param_2);
  fStack_8 = (float)((float10)param_2[1] * fVar1);
  fStack_4 = (float)((float10)param_2[2] * fVar1);
  fVar1 = (float10)fsin((float10)(param_3 * 0.017453292));
  fVar2 = (float10)fcos((float10)(param_3 * 0.017453292));
  FUN_007f1d00(param_1,&fStack_c,(float)((float10)1.0 - fVar2),(float)fVar1,param_4);
  return param_1;
}

