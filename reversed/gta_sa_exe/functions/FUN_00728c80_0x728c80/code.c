/*
 * Decompiled function
 * Entry address: 0x728c80
 * Signature: undefined FUN_00728c80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00728b40 @ 0x728b40 | (global)
 * TYPE: int | int
 */

void FUN_00728c80(void)

{
  int iVar1;
  
  iVar1 = 3;
  do {
    FUN_00728b40();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

