/*
 * Decompiled function
 * Entry address: 0x485ef0
 * Signature: undefined FUN_00485ef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00569660 @ 0x569660 | (global)
 * CALLEE: FUN_0070ccb0 @ 0x70ccb0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 */

void FUN_00485ef0(undefined4 param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,float param_9,float param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fStack_1c = (param_2 + param_4) * 0.5;
  fStack_20 = (param_3 + param_5) * 0.5;
  fVar1 = (param_4 + param_6) * 0.5;
  fVar2 = (param_5 + param_7) * 0.5;
  fStack_18 = fVar1;
  if ((fStack_1c <= fVar1) && (fStack_18 = fStack_1c, fStack_1c < fVar1)) {
    fStack_1c = fVar1;
  }
  fVar1 = fVar2;
  if ((fStack_20 <= fVar2) && (fVar1 = fStack_20, fStack_20 < fVar2)) {
    fStack_20 = fVar2;
  }
  fVar2 = (param_6 + param_8) * 0.5;
  fVar3 = (param_7 + param_9) * 0.5;
  fVar4 = fVar2;
  if ((fStack_18 <= fVar2) && (fVar4 = fStack_18, fStack_1c < fVar2)) {
    fStack_1c = fVar2;
  }
  fStack_18 = fVar4;
  fVar2 = fVar3;
  if ((fVar1 <= fVar3) && (fVar2 = fVar1, fStack_20 < fVar3)) {
    fStack_20 = fVar3;
  }
  fVar1 = (param_2 + param_8) * 0.5;
  fVar3 = (param_3 + param_9) * 0.5;
  fVar4 = fVar1;
  if ((fStack_18 <= fVar1) && (fVar4 = fStack_18, fStack_1c < fVar1)) {
    fStack_1c = fVar1;
  }
  fStack_18 = fVar4;
  fVar1 = fVar3;
  if ((fVar2 <= fVar3) && (fVar1 = fVar2, fStack_20 < fVar3)) {
    fStack_20 = fVar3;
  }
  fStack_c = (fStack_1c + fStack_18) * 0.5;
  fStack_8 = (fStack_20 + fVar1) * 0.5;
  if (param_10 < -100.0 == (param_10 == -100.0)) {
    fStack_4 = param_10;
  }
  else {
    fVar5 = (float10)FUN_00569660(fStack_c,fStack_8);
    fStack_4 = (float)fVar5;
  }
  FUN_0070ccb0(param_1,2,0,&fStack_c,fStack_1c - fStack_c,0,0,fStack_8 - fStack_20,0);
  return;
}

