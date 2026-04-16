/*
 * Decompiled function
 * Entry address: 0x4ec150
 * Signature: undefined FUN_004ec150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ec040 @ 0x4ec040 | (global)
 * TYPE: int | int
 */

void FUN_004ec150(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  do {
    FUN_004ec040(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 4);
  *(undefined1 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x110) = 0;
  *(undefined1 *)(in_ECX + 0x7d) = 0;
  *(undefined4 *)(in_ECX + 0x8c) = 0x40000000;
  return;
}

