/*
 * Decompiled function
 * Entry address: 0x7304b0
 * Signature: undefined FUN_007304b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_007304b0(int param_1)

{
  void *pvVar1;
  int iVar2;
  int *in_ECX;
  
  if (param_1 == *in_ECX) {
    return;
  }
  pvVar1 = operator_new(param_1 * 4);
  iVar2 = 0;
  if (0 < in_ECX[1]) {
    do {
      if (param_1 <= iVar2) break;
      *(undefined4 *)((int)pvVar1 + iVar2 * 4) = *(undefined4 *)(in_ECX[2] + iVar2 * 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < in_ECX[1]);
  }
                    /* WARNING: Subroutine does not return */
  _free((void *)in_ECX[2]);
}

