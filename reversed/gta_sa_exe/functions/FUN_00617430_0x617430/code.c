/*
 * Decompiled function
 * Entry address: 0x617430
 * Signature: undefined FUN_00617430(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8eb0 @ 0x4a8eb0 | (global)
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * TYPE: int | int
 */

void FUN_00617430(void)

{
  int in_ECX;
  int iVar1;
  
  FUN_004a8eb0();
  iVar1 = 0x80;
  do {
    FUN_004a8df0(in_ECX);
    in_ECX = in_ECX + 0x98;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

