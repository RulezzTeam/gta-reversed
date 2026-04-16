/*
 * Decompiled function
 * Entry address: 0x44ce80
 * Signature: undefined thunk_FUN_0156ad90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void thunk_FUN_0156ad90(int param_1)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  piVar1 = (int *)(in_ECX + 0x40);
  iVar2 = 4;
  do {
    if (*piVar1 == param_1) {
      *piVar1 = 0;
      piVar1[1] = 0;
      *(undefined1 *)(piVar1 + 2) = 0;
      *(undefined2 *)((int)piVar1 + 0x12) = 0;
      *(undefined1 *)((int)piVar1 + 0x3e) = 0;
    }
    piVar1 = piVar1 + 0x11;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

