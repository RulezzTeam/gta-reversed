/*
 * Decompiled function
 * Entry address: 0x4f32f0
 * Signature: undefined FUN_004f32f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8580fc | (global)
 * CALLEE: FUN_00538860 @ 0x538860 | (global)
 * CALLEE: ? @ 0x8580f8 | (global)
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * TYPE: int | int
 */

void FUN_004f32f0(void)

{
  int in_ECX;
  
  TerminateThread(*(HANDLE *)(in_ECX + 0x14),0);
  FUN_00538860();
  DeleteFileA("sa-ufiles.dat");
  DeleteFileA("sa-utrax.dat");
  FUN_005387d0(&DAT_00858b54);
  *(undefined4 *)(in_ECX + 0x18) = 0;
  return;
}

