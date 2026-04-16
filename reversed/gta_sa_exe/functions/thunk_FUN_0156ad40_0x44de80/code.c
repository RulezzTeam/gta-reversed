/*
 * Decompiled function
 * Entry address: 0x44de80
 * Signature: undefined thunk_FUN_0156ad40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_0156ad40(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  DAT_0096ef88 = param_1;
  DAT_0096ef84 = 0;
  DAT_0096f031 = 1;
  DAT_0096ef80 = 0;
  DAT_0096eab8 = 0;
  iVar1 = *(int *)(in_ECX + 0x3548);
  while (iVar1 != -1) {
    DAT_0096ef84 = DAT_0096ef84 + 1;
    iVar1 = *(int *)(in_ECX + 0x3548 + DAT_0096ef84 * 4);
  }
  return;
}

