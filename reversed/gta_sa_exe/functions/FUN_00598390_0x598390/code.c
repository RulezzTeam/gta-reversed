/*
 * Decompiled function
 * Entry address: 0x598390
 * Signature: undefined FUN_00598390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

void FUN_00598390(int param_1,undefined1 param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x43a8)) {
    piVar2 = (int *)(in_ECX + 0x43ac);
    while (*piVar2 != param_1) {
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 7;
      if (*(int *)(in_ECX + 0x43a8) <= iVar1) {
        return;
      }
    }
    *(undefined1 *)(iVar1 * 0x1c + 0x43c4 + in_ECX) = param_2;
  }
  return;
}

