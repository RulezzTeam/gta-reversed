/*
 * Decompiled function
 * Entry address: 0x6e73a0
 * Signature: undefined FUN_006e73a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006ec5d0 @ 0x6ec5d0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: uint | uint
 */

void FUN_006e73a0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 float param_6,float param_7,float param_8,uint param_9,float param_10,
                 float param_11,float param_12,undefined4 param_13,float param_14,float param_15,
                 float param_16,uint param_17,float param_18,float param_19,float param_20,
                 undefined4 param_21)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uStack_14;
  undefined4 uStack_4;
  
  fVar7 = (float)(param_1 - param_2) / (float)(param_3 - param_2);
  uStack_14 = uStack_14 & 0xffff0000;
  uStack_4 = uStack_4 & 0xffff0000;
  fVar1 = 1.0 - fVar7;
  fVar6 = param_18 * fVar7 + param_14 * fVar1;
  fVar5 = param_19 * fVar7 + param_15 * fVar1;
  fVar4 = param_20 * fVar7 + param_16 * fVar1;
  fVar3 = param_10 * fVar7 + param_6 * fVar1;
  fVar2 = param_11 * fVar7 + param_7 * fVar1;
  fVar1 = param_12 * fVar7 + fVar1 * param_8;
  FUN_006ec5d0(param_2,param_1,param_4,param_5,param_6,param_7,param_8,param_9,fVar3,fVar2,fVar1,
               uStack_4,param_14,param_15,param_16,param_17,fVar6,fVar5,fVar4,uStack_14);
  param_17 = param_17 & 0xffff0000;
  param_9 = param_9 & 0xffff0000;
  FUN_006ec5d0(param_1,param_3,param_4,param_5,fVar3,fVar2,fVar1,param_9,param_10,param_11,param_12,
               param_13,fVar6,fVar5,fVar4,param_17,param_18,param_19,param_20,param_21);
  return;
}

