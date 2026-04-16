/*
 * Decompiled function
 * Entry address: 0x43f150
 * Signature: undefined thunk_FUN_01566880(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0043ea00 @ 0x43ea00 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_01566880(undefined4 param_1)

{
  int iVar1;
  int extraout_EDX;
  
  iVar1 = DAT_0096a7c4;
  while (iVar1 != 0) {
    FUN_0043ea00(param_1);
    iVar1 = extraout_EDX;
  }
  return;
}

