/*
 * Decompiled function
 * Entry address: 0x49b5e0
 * Signature: undefined thunk_FUN_0156b770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 thunk_FUN_0156b770(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if ((&DAT_00a97d90)[iVar1] == param_1) goto LAB_0156b78a;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x230);
  iVar1 = -1;
LAB_0156b78a:
  return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)((int)&DAT_00a972a0 + iVar1));
}

