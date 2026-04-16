/*
 * Decompiled function
 * Entry address: 0x448660
 * Signature: undefined thunk_FUN_01569b90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_005e6080 @ 0x5e6080 | (global)
 * TYPE: int | int
 */

void thunk_FUN_01569b90(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0056e210(0xffffffff);
  iVar2 = FUN_00743c60(0x28,1);
  iVar2 = *(int *)(iVar2 + 0x14);
  FUN_005e6080(0x28,1,1);
  *(undefined4 *)(iVar1 + 0x5a4 + iVar2 * 0x1c) = 0;
  *(char *)(*(int *)(iVar1 + 0x480) + 0x20) = (char)iVar2;
  if (*(int *)(iVar1 + 0x70c) != 0x37) {
    *(undefined4 *)(iVar1 + 0x70c) = 0x28;
  }
  return;
}

