/*
 * Decompiled function
 * Entry address: 0x532a90
 * Signature: undefined FUN_00532a90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f1e0 @ 0x54f1e0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_00532a90(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  FUN_0054f1e0();
  *in_ECX = &PTR_FUN_00863928;
  *(undefined1 *)((int)in_ECX + 0x36) = 0x20;
  in_ECX[7] = 0x8000080;
  *(undefined2 *)(in_ECX + 0xb) = 0;
  *(undefined2 *)((int)in_ECX + 0x22) = 0xffff;
  in_ECX[6] = 0;
  *(undefined1 *)((int)in_ECX + 0x2f) = 0;
  *(undefined1 *)((int)in_ECX + 0x2e) = 0;
  iVar1 = _rand();
  *(short *)(in_ECX + 8) = (short)iVar1;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  *(undefined1 *)(in_ECX + 0xd) = 0;
  *(undefined1 *)((int)in_ECX + 0x35) = 0;
  in_ECX[0xc] = 0;
  return;
}

