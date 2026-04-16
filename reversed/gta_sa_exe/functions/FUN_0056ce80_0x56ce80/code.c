/*
 * Decompiled function
 * Entry address: 0x56ce80
 * Signature: undefined FUN_0056ce80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 */

void FUN_0056ce80(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  if ((*(char *)(param_1 + 0x484) != '\x02') && (*(int *)(param_1 + 0x46c) < 0)) {
    iVar3 = 0;
    iVar4 = -1;
    do {
      iVar2 = *(int *)(in_ECX + iVar3 * 8);
      if (iVar2 == param_1) {
        return;
      }
      if ((iVar2 == 0) && (iVar4 == -1)) {
        iVar4 = iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x10);
    if (iVar4 != -1) {
      piVar1 = (int *)(in_ECX + iVar4 * 8);
      *piVar1 = param_1;
      *(undefined1 *)(piVar1 + 1) = 0;
      *(undefined1 *)((int)piVar1 + 5) = 0;
      FUN_00571b70();
      return;
    }
  }
  return;
}

