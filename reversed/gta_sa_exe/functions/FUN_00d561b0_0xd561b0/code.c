/*
 * Decompiled function
 * Entry address: 0xd561b0
 * Signature: undefined FUN_00d561b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_00d561b0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    iVar1 = 0x3694233b;
  }
  else {
    uStack_24 = 0x1c;
    uStack_34 = 1;
    uStack_30 = *(undefined4 *)(param_1 + 0xc);
    uStack_2c = *(undefined4 *)(param_1 + 0x10);
    iVar1 = (**(code **)(param_1 + 8))(param_1,&uStack_34,0xc,&iStack_20,&uStack_24);
    if (iVar1 == -0x4afd3409) {
      *param_2 = uStack_1c;
      param_2[1] = uStack_18;
      iVar1 = iStack_20;
    }
  }
  return iVar1;
}

