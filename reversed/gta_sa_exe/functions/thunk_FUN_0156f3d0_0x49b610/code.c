/*
 * Decompiled function
 * Entry address: 0x49b610
 * Signature: undefined thunk_FUN_0156f3d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void thunk_FUN_0156f3d0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if ((&DAT_00a97d90)[iVar1] == param_1) goto LAB_0156f3ea;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x230);
  iVar1 = -1;
LAB_0156f3ea:
  *(undefined1 *)((int)&DAT_00a972a0 + iVar1) = 1;
  return;
}

