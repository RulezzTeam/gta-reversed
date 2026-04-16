/*
 * Decompiled function
 * Entry address: 0x45cd10
 * Signature: undefined thunk_FUN_0156a610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0045b730 @ 0x45b730 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

void thunk_FUN_0156a610(int param_1,undefined4 param_2)

{
  undefined1 *in_ECX;
  
  *in_ECX = 0x12;
  FUN_0045b730(param_1,param_2);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(param_1 + 0x5a4);
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 0x5a8);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_1 + 0x5ac);
  in_ECX[0x48] = *(undefined1 *)(param_1 + 0x5c0);
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  if (*(int *)(param_1 + 0x5d0) != 0) {
    *(int *)(in_ECX + 0x40) = (*(int *)(param_1 + 0x5d0) - *DAT_00b74494) / 0xa18 + 1;
  }
  if (*(int *)(param_1 + 0x5d4) != 0) {
    *(int *)(in_ECX + 0x44) = (*(int *)(param_1 + 0x5d4) - *DAT_00b74494) / 0xa18 + 1;
  }
  return;
}

