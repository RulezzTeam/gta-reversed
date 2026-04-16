/*
 * Decompiled function
 * Entry address: 0x7b25ab
 * Signature: undefined FUN_007b25ab(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007af7a1 @ 0x7af7a1 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

int FUN_007b25ab(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_007af7a1(1);
  if (-1 < iVar2) {
    piVar1 = (int *)(in_ECX + 0xa4);
    *(undefined4 *)(*(int *)(in_ECX + 0xa0) + *piVar1 * 4) = param_1;
    *piVar1 = *piVar1 + 1;
    iVar2 = 0;
  }
  return iVar2;
}

