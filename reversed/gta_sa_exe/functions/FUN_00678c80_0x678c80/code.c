/*
 * Decompiled function
 * Entry address: 0x678c80
 * Signature: undefined FUN_00678c80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00405fdf @ 0x405fdf | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

void FUN_00678c80(undefined1 param_1)

{
  int in_ECX;
  
  FUN_0061a3b0();
  *(undefined1 *)(in_ECX + 0xc) = param_1;
  FUN_00405fdf();
  return;
}

