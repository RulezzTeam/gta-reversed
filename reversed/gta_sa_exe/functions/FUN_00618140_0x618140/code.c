/*
 * Decompiled function
 * Entry address: 0x618140
 * Signature: undefined FUN_00618140(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006180d0 @ 0x6180d0 | (global)
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * TYPE: int | int
 */

void FUN_00618140(void)

{
  int in_ECX;
  int iVar1;
  
  FUN_006180d0();
  iVar1 = 0x20;
  do {
    FUN_004a8df0(in_ECX);
    in_ECX = in_ECX + 0x58;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

