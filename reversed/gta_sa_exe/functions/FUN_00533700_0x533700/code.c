/*
 * Decompiled function
 * Entry address: 0x533700
 * Signature: undefined FUN_00533700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00532b70 @ 0x532b70 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_01562110 @ 0x49cc90 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 */

void FUN_00533700(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  piVar1 = (int *)(&DAT_00a9b0c8)[param_1];
  *(short *)(in_ECX + 0x22) = (short)param_1;
  uVar2 = FUN_00532b70();
  uVar2 = *(uint *)(in_ECX + 0x1c) ^ ((uVar2 & 0xff) << 0x15 ^ *(uint *)(in_ECX + 0x1c)) & 0x200000;
  *(uint *)(in_ECX + 0x1c) = uVar2;
  if ((*(byte *)((int)piVar1 + 0x12) & 2) != 0) {
    *(uint *)(in_ECX + 0x1c) = uVar2 | 0x4000;
  }
  if ((*(byte *)((int)piVar1 + 0x12) & 0x40) == 0) {
    *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xf7ffffff;
  }
  iVar3 = (**(code **)(*piVar1 + 4))();
  if (iVar3 != 0) {
    iVar3 = (**(code **)(*piVar1 + 4))();
    if ((*(byte *)(iVar3 + 0x13) & 0x80) == 0) {
      iVar3 = (**(code **)(*piVar1 + 4))();
      if ((*(ushort *)(iVar3 + 0x12) & 0x7800) == 0x3000) {
        thunk_FUN_01562110();
      }
    }
  }
  return;
}

