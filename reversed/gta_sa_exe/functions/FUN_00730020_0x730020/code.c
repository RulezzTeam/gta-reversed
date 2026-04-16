/*
 * Decompiled function
 * Entry address: 0x730020
 * Signature: undefined FUN_00730020(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_00730020(int param_1)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    return;
  }
  pvVar2 = operator_new(param_1 * 4);
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x14)) {
    do {
      if (param_1 <= iVar3) break;
      *(undefined4 *)((int)pvVar2 + iVar3 * 4) =
           *(undefined4 *)(*(int *)(in_ECX + 0x18) + iVar3 * 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x14));
  }
  if (param_1 < *(int *)(in_ECX + 0x14)) {
    do {
      piVar1 = *(int **)(*(int *)(in_ECX + 0x18) + param_1 * 4);
      (**(code **)(*piVar1 + 8))(piVar1);
      param_1 = param_1 + 1;
    } while (param_1 < *(int *)(in_ECX + 0x14));
  }
                    /* WARNING: Subroutine does not return */
  _free(*(void **)(in_ECX + 0x18));
}

