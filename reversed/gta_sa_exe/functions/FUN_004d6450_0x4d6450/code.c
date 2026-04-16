/*
 * Decompiled function
 * Entry address: 0x4d6450
 * Signature: undefined FUN_004d6450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_004d58a0 @ 0x4d58a0 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_004d6450(int param_1)

{
  int iVar1;
  int in_EAX;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(DAT_00b5f878 + in_EAX);
  uVar2 = FUN_00734a40();
  iVar5 = 1;
  do {
    uVar3 = FUN_004d58a0(iVar5);
    iVar4 = FUN_007c51a0(uVar2,uVar3);
    *(int *)(param_1 + iVar5 * 4) = *(int *)(iVar1 + 0x10) + iVar4 * 0x18;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x13);
  return;
}

