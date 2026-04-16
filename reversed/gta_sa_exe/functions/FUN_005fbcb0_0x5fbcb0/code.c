/*
 * Decompiled function
 * Entry address: 0x5fbcb0
 * Signature: undefined FUN_005fbcb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005fa820 @ 0x5fa820 | (global)
 * CALLEE: FUN_005fa130 @ 0x5fa130 | (global)
 * CALLEE: FUN_005fb590 @ 0x5fb590 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: int | int
 */

undefined4 FUN_005fbcb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  sVar1 = *(short *)(param_1 + 0xe);
  uVar2 = 0;
  if (sVar1 == 0x5de) {
    uVar2 = FUN_005fb590(param_2,uVar3,param_3,0);
  }
  else {
    if (sVar1 == 0x5e1) {
      uVar3 = FUN_005fa130(param_2,uVar3,param_3,0);
      return uVar3;
    }
    if (sVar1 == 0x5eb) {
      uVar3 = FUN_005fa820(param_2,uVar3,param_3);
      return uVar3;
    }
  }
  return uVar2;
}

