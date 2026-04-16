/*
 * Decompiled function
 * Entry address: 0x650a80
 * Signature: undefined FUN_00650a80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059bcf0 @ 0x59bcf0 | (global)
 * CALLEE: FUN_0064fc10 @ 0x64fc10 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

float * FUN_00650a80(float *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [72];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00843268;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0059bcf0(*(undefined4 *)(param_2 + 0x14));
  uStack_4 = 0;
  pfVar1 = (float *)FUN_0064fc10(&fStack_6c,param_2,param_3,param_4);
  fStack_78 = *pfVar1;
  fStack_74 = pfVar1[1];
  fStack_70 = pfVar1[2];
  pfVar1 = (float *)FUN_0059c790(auStack_60,auStack_54,&fStack_78);
  fStack_74 = pfVar1[1];
  fStack_70 = pfVar1[2];
  if (*(int *)(param_2 + 0x14) == 0) {
    pfVar2 = (float *)(param_2 + 4);
  }
  else {
    pfVar2 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
  }
  fStack_6c = *pfVar2;
  fStack_68 = pfVar2[1];
  fStack_64 = pfVar2[2];
  fStack_78 = fStack_6c + *pfVar1;
  *param_1 = fStack_78;
  fStack_74 = fStack_68 + fStack_74;
  uStack_4 = 0xffffffff;
  param_1[1] = fStack_74;
  fStack_70 = fStack_64 + fStack_70;
  param_1[2] = fStack_70;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return param_1;
}

