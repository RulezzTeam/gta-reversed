/*
 * Decompiled function
 * Entry address: 0x6e3f90
 * Signature: undefined FUN_006e3f90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * TYPE: int | int
 */

undefined1 FUN_006e3f90(void)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  iVar2 = 0x80;
  iVar1 = in_ECX;
  do {
    FUN_004a8df0(iVar1);
    iVar1 = iVar1 + 0x34;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(in_ECX + 0x1a18) = 0;
  return 1;
}

