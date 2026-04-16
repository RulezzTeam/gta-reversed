/*
 * Decompiled function
 * Entry address: 0x8059c0
 * Signature: undefined FUN_008059c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00805a20 @ 0x805a20 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_008059c0(int *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  
  uVar2 = 0;
  if (param_1 != (int *)0x0) {
    if (param_2 != 0) {
      uVar4 = 0;
      uVar1 = *(uint *)(*param_1 + 0x20);
      if (uVar1 != 0) {
        piVar3 = *(int **)(*param_1 + 0x24);
        while (*piVar3 != param_2) {
          uVar4 = uVar4 + 1;
          piVar3 = piVar3 + 3;
          if (uVar1 <= uVar4) {
            uVar2 = FUN_00805a20(param_1,param_2);
            return uVar2;
          }
        }
        if (uVar4 != 0xffffffff) {
          return 0;
        }
      }
    }
    uVar2 = FUN_00805a20(param_1,param_2);
  }
  return uVar2;
}

