/*
 * Decompiled function
 * Entry address: 0x454be0
 * Signature: undefined thunk_FUN_0156db40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00401527 @ 0x454ae0 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0156db40(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = thunk_FUN_00401527((int)*(short *)(*(int *)(in_ECX + 4) + 0x22));
  iVar2 = FUN_00743c60(uVar1,1);
  iVar2 = *(int *)(iVar2 + 0x14);
  if ((*(char *)(in_ECX + 0x1c) != '\x01') && (((iVar2 == 3 || (iVar2 == 4)) || (iVar2 == 5)))) {
    if ((*(int *)(in_ECX + 8) != 0) || ((*(byte *)(in_ECX + 0x1d) & 2) == 0)) {
      LOCK();
      UNLOCK();
      return;
    }
    *(undefined4 *)(in_ECX + 8) = 0;
    *(byte *)(in_ECX + 0x1d) = *(byte *)(in_ECX + 0x1d) | 2;
  }
  return;
}

