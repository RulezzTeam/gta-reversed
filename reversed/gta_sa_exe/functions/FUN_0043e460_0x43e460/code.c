/*
 * Decompiled function
 * Entry address: 0x43e460
 * Signature: undefined FUN_0043e460(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059b0e0 @ 0x59b0e0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0043e460(float *param_1)

{
  float fVar1;
  float *pfVar2;
  int in_ECX;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [64];
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00837718;
  pvStack_c = ExceptionList;
  if (*(float *)(in_ECX + 0x1c) == 0.0) {
    if (((*(float *)(in_ECX + 8) <= *param_1) && (*param_1 <= *(float *)(in_ECX + 0x10))) &&
       ((*(float *)(in_ECX + 0x14) <= param_1[1] &&
        ((param_1[1] <= *(float *)(in_ECX + 0xc) &&
         (ABS(param_1[2] - *(float *)(in_ECX + 0x18)) < 1.0)))))) {
      return 1;
    }
  }
  else {
    uStack_14 = 0;
    uStack_10 = 0;
    fVar1 = (*(float *)(in_ECX + 0xc) - *(float *)(in_ECX + 0x14)) * 0.5 + *(float *)(in_ECX + 0x14)
    ;
    fStack_6c = (*(float *)(in_ECX + 0x10) - *(float *)(in_ECX + 8)) * 0.5 + *(float *)(in_ECX + 8);
    fStack_70 = param_1[2];
    fStack_74 = param_1[1] - fVar1;
    fStack_78 = *param_1 - fStack_6c;
    uStack_4 = 0;
    ExceptionList = &pvStack_c;
    FUN_0059b0e0(*(undefined4 *)(in_ECX + 0x1c));
    pfVar2 = (float *)FUN_0059c890(auStack_60,auStack_54,&fStack_78);
    fStack_78 = *pfVar2 + fStack_6c;
    fStack_70 = pfVar2[2];
    fStack_74 = pfVar2[1] + fVar1;
    if ((((*(float *)(in_ECX + 8) <= fStack_78) && (fStack_78 <= *(float *)(in_ECX + 0x10))) &&
        (*(float *)(in_ECX + 0x14) <= fStack_74)) &&
       ((fStack_74 <= *(float *)(in_ECX + 0xc) &&
        (ABS(param_1[2] - *(float *)(in_ECX + 0x18)) < 1.0)))) {
      uStack_4 = 0xffffffff;
      FUN_0059acd0();
      ExceptionList = pvStack_c;
      return 1;
    }
    uStack_4 = 0xffffffff;
    FUN_0059acd0();
  }
  ExceptionList = pvStack_c;
  return 0;
}

