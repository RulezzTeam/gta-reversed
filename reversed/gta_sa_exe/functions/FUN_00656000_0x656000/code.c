/*
 * Decompiled function
 * Entry address: 0x656000
 * Signature: undefined FUN_00656000(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00653820 @ 0x653820 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00656000(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  float10 fVar3;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 < 0x1f8) {
    if (iVar1 == 0x1f7) {
      uVar2 = FUN_00653820(0xca);
      return uVar2;
    }
    if (iVar1 == 0xca) {
      fVar3 = (float10)FUN_0053cb50(*(undefined4 *)(param_1 + 0x558));
      *(float *)(param_1 + 0x558) = (float)(fVar3 - (float10)1.5707963705062866);
      *(float *)(param_1 + 0x55c) = (float)(fVar3 - (float10)1.5707963705062866);
      uVar2 = FUN_00653820(0xcd);
      return uVar2;
    }
    if (iVar1 == 0xcd) {
      uVar2 = FUN_00653820(0x516);
      return uVar2;
    }
  }
  else if (iVar1 == 0x386) {
    uVar2 = FUN_00653820(0x1f7);
    return uVar2;
  }
  return 0;
}

