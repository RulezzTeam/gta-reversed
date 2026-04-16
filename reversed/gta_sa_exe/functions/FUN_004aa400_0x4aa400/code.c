/*
 * Decompiled function
 * Entry address: 0x4aa400
 * Signature: undefined FUN_004aa400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_004aa400(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  uVar1 = FUN_00734a40(*(undefined4 *)(param_1 + 0x18));
  iVar2 = FUN_007c51a0(uVar1,param_2);
  iVar3 = FUN_007c5120(uVar1);
  *(int *)(in_ECX + 0xc) = iVar3 + iVar2 * 0x40;
  return;
}

