/*
 * Decompiled function
 * Entry address: 0x532b20
 * Signature: undefined FUN_00532b20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734820 @ 0x734820 | (global)
 * CALLEE: FUN_007c7550 @ 0x7c7550 | (global)
 * CALLEE: FUN_00401e1a @ 0x401e1a | (global)
 * TYPE: int | int
 */

void FUN_00532b20(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00734820(*(undefined4 *)(in_ECX + 0x18));
  if (iVar1 != 0) {
    iVar1 = FUN_007c7550(*(undefined4 *)(iVar1 + 0x18));
    if (iVar1 != 0) {
      FUN_00401e1a();
      return;
    }
  }
  return;
}

