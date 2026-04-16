/*
 * Decompiled function
 * Entry address: 0x6180a0
 * Signature: undefined FUN_006180a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * TYPE: int | int
 */

undefined1 FUN_006180a0(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0x20;
  do {
    FUN_004a8df0(in_ECX);
    in_ECX = in_ECX + 0x58;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return 1;
}

