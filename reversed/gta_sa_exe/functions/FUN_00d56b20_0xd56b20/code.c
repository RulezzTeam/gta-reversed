/*
 * Decompiled function
 * Entry address: 0xd56b20
 * Signature: undefined FUN_00d56b20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: int[5] | int[5
 */

int FUN_00d56b20(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  int aiStack_18 [5];
  
  uStack_1c = 0x14;
  uStack_34 = 0xb;
  uStack_30 = *(undefined4 *)(param_1 + 0xc);
  uStack_2c = *(undefined4 *)(param_1 + 0x10);
  uStack_28 = param_2;
  uStack_24 = param_3;
  iVar1 = (**(code **)(param_1 + 8))(param_1,&uStack_34,0x14,aiStack_18,&uStack_1c);
  if (iVar1 != -0x4afd3409) {
    aiStack_18[0] = iVar1;
  }
  return aiStack_18[0];
}

