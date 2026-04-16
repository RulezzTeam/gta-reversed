/*
 * Decompiled function
 * Entry address: 0x705520
 * Signature: undefined FUN_00705520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f18a0 @ 0x7f18a0 | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * TYPE: int | int
 */

int FUN_00705520(int param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = *(int *)(*in_ECX + 4);
  iVar2 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar2 + 0x14);
  *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar2 + 0x20);
  *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
  *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar2 + 0x28);
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar2 + 0x30);
  *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(iVar2 + 0x34);
  *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(iVar2 + 0x38);
  FUN_007f18a0((undefined4 *)(iVar1 + 0x10));
  FUN_007f0910(iVar1);
  return *in_ECX;
}

