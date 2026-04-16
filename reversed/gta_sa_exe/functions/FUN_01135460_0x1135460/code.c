/*
 * Decompiled function
 * Entry address: 0x1135460
 * Signature: undefined FUN_01135460(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1557836, 4) | (global)
 * CALLEE: _sprintf @ 0x115affb | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: FUN_01135310 @ 0x1135310 | (global)
 * TYPE: int | int
 */

int FUN_01135460(void)

{
  int in_ECX;
  char acStack_804 [1024];
  undefined1 auStack_404 [1024];
  
  (*DAT_01557836)(0x400,auStack_404);
  _sprintf(acStack_804,&DAT_01543398,auStack_404,in_ECX + 4);
  FUN_0115b460(in_ECX + 0x404,acStack_804);
  FUN_01135310(acStack_804);
  return in_ECX + 0x404;
}

