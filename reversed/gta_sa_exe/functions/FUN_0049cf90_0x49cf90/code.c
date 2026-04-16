/*
 * Decompiled function
 * Entry address: 0x49cf90
 * Signature: undefined FUN_0049cf90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007323a0 @ 0x7323a0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_0049cf90(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = DAT_00a9ad70;
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar2 = FUN_007323a0();
    return uVar2;
  }
  do {
    if (iVar3 == 0) {
      return (uint)DAT_00000004;
    }
    iVar1 = iVar3 * 8;
    iVar3 = iVar3 + -1;
  } while (*(int *)(&DAT_00a9a8b8 + iVar1) != param_1);
  return CONCAT31((int3)((uint)(&DAT_00a9a8c0 + iVar3 * 8) >> 8),(&DAT_00a9a8c4)[iVar3 * 8]);
}

