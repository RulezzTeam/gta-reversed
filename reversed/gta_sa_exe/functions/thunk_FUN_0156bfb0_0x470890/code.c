/*
 * Decompiled function
 * Entry address: 0x470890
 * Signature: undefined thunk_FUN_0156bfb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156a2a0 @ 0x464c20 | (global)
 * CALLEE: FUN_00409c90 @ 0x409c90 | (global)
 * TYPE: int * | int
 */

int thunk_FUN_0156bfb0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + param_1 * 0x20);
  iVar2 = *piVar1;
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = thunk_FUN_0156a2a0(iVar2);
    *(int *)(iVar3 + 0x10) = iVar2;
    *(undefined1 *)(iVar3 + 199) = 1;
    *(char *)(piVar1 + 1) = (char)piVar1[1] + '\x01';
    FUN_00409c90(param_1 + 0x6676);
  }
  return iVar3;
}

