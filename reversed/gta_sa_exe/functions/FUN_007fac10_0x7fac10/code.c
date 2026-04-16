/*
 * Decompiled function
 * Entry address: 0x7fac10
 * Signature: undefined FUN_007fac10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 */

void FUN_007fac10(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = 0;
  piVar3 = DAT_00c97c60;
  if (DAT_00c97c58 != 0) {
    while (*piVar3 != param_1) {
      uVar1 = uVar1 + 1;
      piVar3 = piVar3 + 3;
      if (DAT_00c97c58 <= uVar1) {
        return;
      }
    }
    iVar2 = (**(code **)(*(int *)DAT_00c97c60[uVar1 * 3] + 8))((int *)DAT_00c97c60[uVar1 * 3]);
    if (iVar2 == 0) {
      DAT_00c97c60[uVar1 * 3] = 0;
    }
  }
  return;
}

