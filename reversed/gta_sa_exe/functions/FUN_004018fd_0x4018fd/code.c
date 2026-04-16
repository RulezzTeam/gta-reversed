/*
 * Decompiled function
 * Entry address: 0x4018fd
 * Signature: undefined FUN_004018fd(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005fb28f @ 0x5fb28f | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_004018fd(void)

{
  undefined4 in_EAX;
  int unaff_EBX;
  
  *(undefined4 *)(unaff_EBX + 0x28c) = in_EAX;
  FUN_005fb28f();
  return;
}

