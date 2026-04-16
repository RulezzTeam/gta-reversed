/*
 * Decompiled function
 * Entry address: 0x59f200
 * Signature: undefined FUN_0059f200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: float10 | float10
 */

void FUN_0059f200(int param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  fStack_30 = 0.0;
  fStack_2c = 0.0;
  uStack_28 = 0x3f800000;
  FUN_0059c730(&fStack_24,&fStack_30,param_1);
  fVar1 = (float10)fcos((float10)param_2);
  fStack_30 = (float)((float10)fStack_24 * fVar1);
  fStack_2c = (float)((float10)fStack_20 * fVar1);
  fVar2 = (float10)fsin((float10)param_2);
  fStack_18 = (float)((float10)0.0 * fVar2);
  fStack_10 = (float)fVar2;
  fStack_3c = fStack_18 + fStack_30;
  fStack_38 = (float)((float10)0.0 * fVar2 + (float10)fStack_2c);
  fStack_34 = (float)((float10)fStack_10 + fVar1 * (float10)fStack_1c);
  FUN_0059c730(&uStack_c,param_1,&fStack_3c);
  *(undefined4 *)(param_1 + 0x20) = uStack_c;
  *(undefined4 *)(param_1 + 0x24) = uStack_8;
  *(undefined4 *)(param_1 + 0x28) = uStack_4;
  *(float *)(param_1 + 0x10) = fStack_3c;
  *(float *)(param_1 + 0x14) = fStack_38;
  *(float *)(param_1 + 0x18) = fStack_34;
  return;
}

