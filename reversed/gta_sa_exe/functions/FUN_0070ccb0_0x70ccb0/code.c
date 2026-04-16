/*
 * Decompiled function
 * Entry address: 0x70ccb0
 * Signature: undefined FUN_0070ccb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00402085 @ 0x725ba0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

void FUN_0070ccb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 float param_5,undefined4 param_6,undefined4 param_7,float param_8)

{
  float fVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = *param_4;
  param_8 = -param_8;
  uStack_8 = param_4[1];
  uStack_4 = param_4[2];
  fVar1 = param_8;
  if (param_8 < param_5) {
    fVar1 = param_5;
  }
  thunk_FUN_00402085(param_1,1,&uStack_c,fVar1 * 0.8,0xff,0,0,0xff,0x800,0x3e4ccccd,0);
  fVar1 = param_8;
  if (param_8 < param_5) {
    fVar1 = param_5;
  }
  thunk_FUN_00402085(param_1,1,&uStack_c,fVar1 * 0.9,0xff,0,0,0xff,0x800,0x3e4ccccd,0);
  if (param_8 < param_5) {
    param_8 = param_5;
  }
  param_5 = param_8;
  thunk_FUN_00402085(param_1,1,&uStack_c,param_5,0xff,0,0,0xff,0x800,0x3e4ccccd,0);
  return;
}

