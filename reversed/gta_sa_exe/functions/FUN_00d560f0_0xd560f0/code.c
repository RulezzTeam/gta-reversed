/*
 * Decompiled function
 * Entry address: 0xd560f0
 * Signature: undefined FUN_00d560f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_00d560f0(int param_1,undefined4 *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 auStack_74 [17];
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  
  if ((((param_1 == 0) || (param_2 == (undefined4 *)0x0)) || (param_3 == (undefined4 *)0x0)) ||
     (param_4 == (int *)0x0)) {
    iVar1 = 0x3694233b;
  }
  else {
    uStack_30 = 0x28;
    uStack_84 = 7;
    uStack_80 = *(undefined4 *)(param_1 + 0xc);
    uStack_7c = *(undefined4 *)(param_1 + 0x10);
    puVar2 = auStack_74;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_2;
      param_2 = param_2 + 1;
      puVar2 = puVar2 + 1;
    }
    uStack_78 = *param_3;
    iVar1 = (**(code **)(param_1 + 8))(param_1,&uStack_84,0x50,&iStack_2c,&uStack_30);
    if (iVar1 == -0x4afd3409) {
      *param_4 = iStack_2c;
      param_4[1] = iStack_28;
      param_4[2] = iStack_24;
      param_4[3] = iStack_20;
      param_4[4] = iStack_1c;
      param_4[5] = iStack_18;
      iVar1 = *param_4;
    }
  }
  return iVar1;
}

