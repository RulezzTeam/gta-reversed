/*
 * Decompiled function
 * Entry address: 0x439af0
 * Signature: undefined thunk_FUN_01566d70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00438480 @ 0x438480 | (global)
 * TYPE: int | int
 */

void thunk_FUN_01566d70(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (((&DAT_00b731a8)[iVar1] != 0) && ((&DAT_00b72f38)[iVar1] == 0)) {
      FUN_00438480(iVar1);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x100);
  return;
}

