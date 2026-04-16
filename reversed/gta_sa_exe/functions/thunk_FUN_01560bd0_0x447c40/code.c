/*
 * Decompiled function
 * Entry address: 0x447c40
 * Signature: undefined thunk_FUN_01560bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 * TYPE: short | short
 */

void thunk_FUN_01560bd0(short param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    *(undefined4 *)(&DAT_0096c088 + param_1 * 0xd8) = 0;
    return;
  }
  iVar1 = param_1 * 0xd8;
  *(int *)(&DAT_0096c088 + iVar1) = param_2;
  FUN_00571b70(&DAT_0096c088 + iVar1);
  if ((&DAT_0096c095)[iVar1] == '\x05') {
    (&DAT_0096c095)[iVar1] = 0;
  }
  return;
}

