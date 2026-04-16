/*
 * Decompiled function
 * Entry address: 0x4d6340
 * Signature: undefined FUN_004d6340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00405ac5 @ 0x72fb30 | (global)
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_004d6340(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = thunk_FUN_00405ac5(*(undefined4 *)(param_1 + 0x10));
  iVar2 = FUN_0053cf30(uVar1);
  if (iVar2 == param_2) {
    DAT_00b5f87c = param_1;
  }
  return;
}

