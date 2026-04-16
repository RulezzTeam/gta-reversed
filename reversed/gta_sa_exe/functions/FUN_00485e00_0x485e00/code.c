/*
 * Decompiled function
 * Entry address: 0x485e00
 * Signature: undefined FUN_00485e00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00569660 @ 0x569660 | (global)
 * CALLEE: FUN_0070ccb0 @ 0x70ccb0 | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00485e00(undefined4 param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar2 = param_4;
  fVar1 = param_2;
  if (param_4 < param_2) {
    param_4 = param_2;
    fVar1 = fVar2;
  }
  if (param_3 <= param_5) {
    param_2 = param_5;
    param_5 = param_3;
  }
  else {
    param_2 = param_3;
  }
  fStack_c = (param_4 + fVar1) * 0.5;
  fStack_8 = (param_2 + param_5) * 0.5;
  if (param_6 < -100.0 == (param_6 == -100.0)) {
    fStack_4 = param_6;
  }
  else {
    fVar3 = (float10)FUN_00569660(fStack_c,fStack_8);
    fStack_4 = (float)(fVar3 + (float10)_FUN_00858ca0);
  }
  FUN_0070ccb0(param_1,2,0,&fStack_c,param_4 - fStack_c,0,0,fStack_8 - param_2,0);
  return;
}

