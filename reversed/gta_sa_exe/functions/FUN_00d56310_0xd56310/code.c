/*
 * Decompiled function
 * Entry address: 0xd56310
 * Signature: undefined FUN_00d56310(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: int[5] | int[5
 */

int FUN_00d56310(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  int aiStack_18 [5];
  
  if (param_1 == 0) {
    aiStack_18[0] = 0x3694233b;
  }
  else {
    uStack_1c = 0x14;
    uStack_30 = 5;
    uStack_2c = *(undefined4 *)(param_1 + 0xc);
    uStack_28 = *(undefined4 *)(param_1 + 0x10);
    uStack_24 = param_2;
    iVar1 = (**(code **)(param_1 + 8))(param_1,&uStack_30,0x10,aiStack_18,&uStack_1c);
    if (iVar1 != -0x4afd3409) {
      aiStack_18[0] = iVar1;
    }
  }
  return aiStack_18[0];
}

