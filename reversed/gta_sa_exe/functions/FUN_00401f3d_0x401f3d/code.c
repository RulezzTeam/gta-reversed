/*
 * Decompiled function
 * Entry address: 0x401f3d
 * Signature: undefined FUN_00401f3d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004dd449 @ 0x4dd449 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00401f3d(void)

{
  undefined4 in_EAX;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x84) = in_EAX;
  FUN_004dd449();
  return;
}

