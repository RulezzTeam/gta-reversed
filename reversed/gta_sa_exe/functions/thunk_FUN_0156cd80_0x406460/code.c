/*
 * Decompiled function
 * Entry address: 0x406460
 * Signature: undefined thunk_FUN_0156cd80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858088 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_01141980 @ 0x1141980 | (global)
 * TYPE: int | int
 */

/* WARNING: Instruction at (ram,0x0156ce02) overlaps instruction at (ram,0x0156ce01)
    */

uint thunk_FUN_0156cd80(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_008e3ffc + param_1 * 0x30;
  if (DAT_008e3fe4 != 0) {
    if (*(int *)(iVar1 + 4) != 0) {
      *(undefined1 *)(iVar1 + 0xd) = 1;
      WaitForSingleObject(*(HANDLE *)(iVar1 + 0x14),0xffffffff);
    }
    *(undefined1 *)(iVar1 + 0xe) = 0;
    return *(uint *)(iVar1 + 0x10);
  }
  if (DAT_008e3fe8 != 0) {
    if (*(int *)(iVar1 + 0x18) != 0) {
      LOCK();
      UNLOCK();
      iVar1 = FUN_01141980(&DAT_00401009,*(undefined4 *)(iVar1 + 0x18),iVar1 + 0x1c,&param_1,
                           DAT_01560588 + 0x14375317);
      return -(uint)(iVar1 != 1) & 0xfe;
    }
  }
  return 0;
}

