/*
 * Decompiled function
 * Entry address: 0x5f02c0
 * Signature: undefined FUN_005f02c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint3 | uint3
 */

int FUN_005f02c0(float param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint3 uVar4;
  int in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  uStack_c = 0;
  uStack_8 = 0;
  fStack_4 = 0.0;
  uVar1 = FUN_00734a40(*(undefined4 *)(in_ECX + 0x18));
  iVar2 = FUN_007c51a0(uVar1,*(undefined4 *)(*(int *)(in_ECX + 0x490) + 0x14));
  iVar3 = FUN_007c5120(uVar1);
  FUN_007edd90(&uStack_c,&uStack_c,1,iVar3 + iVar2 * 0x40);
  if (*(int *)(in_ECX + 0x14) == 0) {
    iVar2 = in_ECX + 4;
  }
  else {
    iVar2 = *(int *)(in_ECX + 0x14) + 0x30;
  }
  param_1 = param_1 + *(float *)(iVar2 + 8);
  uVar4 = (uint3)(CONCAT22((short)((uint)iVar2 >> 0x10),
                           (ushort)(param_1 < fStack_4) << 8 |
                           (ushort)(NAN(param_1) || NAN(fStack_4)) << 10 |
                           (ushort)(param_1 == fStack_4) << 0xe) >> 8);
  if (param_1 < fStack_4) {
    return CONCAT31(uVar4,1);
  }
  return (uint)uVar4 << 8;
}

