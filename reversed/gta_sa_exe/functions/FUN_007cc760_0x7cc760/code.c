/*
 * Decompiled function
 * Entry address: 0x7cc760
 * Signature: undefined FUN_007cc760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_007f2450 @ 0x7f2450 | (global)
 * CALLEE: FUN_007f1fd0 @ 0x7f1fd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float[4] | float[4
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: int | int
 */

float * FUN_007cc760(float *param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  float10 fVar3;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float afStack_40 [4];
  float fStack_30;
  float fStack_2c;
  float fStack_10;
  float fStack_c;
  
  pfVar2 = afStack_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar2 = *param_2;
    param_2 = param_2 + 1;
    pfVar2 = pfVar2 + 1;
  }
  fVar3 = (float10)fpatan(-(float10)fStack_30,(float10)afStack_40[0]);
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0x3f800000;
  *param_1 = (float)fVar3;
  FUN_007f2450(afStack_40,&DAT_00882ed4,2);
  FUN_007f1fd0(afStack_40,&uStack_4c,*param_1 * -57.295776,2);
  FUN_007f2450(afStack_40,&DAT_00882ee0,2);
  param_1[1] = afStack_40[0];
  param_1[3] = afStack_40[1];
  param_1[2] = fStack_2c;
  param_1[4] = fStack_10;
  param_1[5] = fStack_c;
  return param_1;
}

