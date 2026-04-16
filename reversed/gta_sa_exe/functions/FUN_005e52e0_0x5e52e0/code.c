/*
 * Decompiled function
 * Entry address: 0x5e52e0
 * Signature: undefined FUN_005e52e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00439a80 @ 0x439a80 | (global)
 * TYPE: int | int
 */

void FUN_005e52e0(void)

{
  int iVar1;
  int in_ECX;
  
  if ((((DAT_00a43088 != '\x01') && ((*(uint *)(in_ECX + 0x46c) & 0x600) == 0)) &&
      (iVar1 = *(int *)(in_ECX + 0x530), iVar1 != 0x36)) && ((iVar1 != 0x37 && (iVar1 != 0x3f)))) {
    FUN_00439a80(0,0,*(undefined4 *)(in_ECX + 0x558));
  }
  return;
}

