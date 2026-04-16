/*
 * Decompiled function
 * Entry address: 0x7abb88
 * Signature: undefined FUN_007abb88(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007af7a1 @ 0x7af7a1 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_007abb88(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = FUN_007af7a1(2);
  if (-1 < iVar3) {
    iVar3 = *(int *)(in_ECX + 0xa0);
    piVar1 = (int *)(in_ECX + 0xa4);
    iVar2 = *piVar1;
    *(undefined4 *)(iVar3 + iVar2 * 4) = param_1;
    *(undefined4 *)(iVar3 + 4 + iVar2 * 4) = param_2;
    *piVar1 = *piVar1 + 2;
    iVar3 = 0;
  }
  return iVar3;
}

