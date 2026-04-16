/*
 * Decompiled function
 * Entry address: 0x62f520
 * Signature: undefined FUN_0062f520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0062f370 @ 0x62f370 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * CALLEE: FUN_0053cb50 @ 0x53cb50 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float10 | float10
 */

uint FUN_0062f520(int param_1)

{
  int iVar1;
  uint uVar2;
  float10 fVar3;
  float10 extraout_ST0;
  
  FUN_0062f370(param_1);
  iVar1 = *(int *)(param_1 + 0x584);
  if ((iVar1 != 0) &&
     (((int)*(short *)(iVar1 + 0x22) == (uint)DAT_008cd674 ||
      ((int)*(short *)(iVar1 + 0x22) == (uint)DAT_008cd678)))) {
    fVar3 = (float10)FUN_0053cbe0(*(undefined4 *)(iVar1 + 0x44),*(undefined4 *)(iVar1 + 0x48),0,0);
    uVar2 = FUN_0053cb50((float)fVar3);
    *(float *)(param_1 + 0x55c) = (float)extraout_ST0;
    return uVar2 & 0xffffff00;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

