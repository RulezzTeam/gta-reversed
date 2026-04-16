/*
 * Decompiled function
 * Entry address: 0x4c4d50
 * Signature: undefined FUN_004c4d50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0040f700 @ 0x40f700 | (global)
 * CALLEE: thunk_FUN_01570190 @ 0x40fc40 | (global)
 * TYPE: int | int
 */

void FUN_004c4d50(void)

{
  int iVar1;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x20))();
  iVar1 = in_ECX[5];
  if ((iVar1 != 0) && (*(char *)((int)in_ECX + 0x12) < '\0')) {
    FUN_0040f700();
    thunk_FUN_01570190(iVar1);
  }
  *(byte *)((int)in_ECX + 0x12) = *(byte *)((int)in_ECX + 0x12) | 0x80;
  in_ECX[5] = 0;
  *(undefined2 *)((int)in_ECX + 0xe) = 0xffff;
  *(undefined1 *)((int)in_ECX + 0xd) = 0;
  *(undefined2 *)(in_ECX + 4) = 0xffff;
  *(undefined2 *)((int)in_ECX + 10) = 0xffff;
  return;
}

