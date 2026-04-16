/*
 * Decompiled function
 * Entry address: 0x594e30
 * Signature: undefined FUN_00594e30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00610f20 @ 0x610f20 | (global)
 * TYPE: int | int
 */

void FUN_00594e30(int param_1)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = (int *)(in_ECX + 0x38);
  while ((*piVar1 == 0 || (*piVar1 != param_1))) {
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
    if (0xf < iVar2) {
      return;
    }
  }
  FUN_00610f20(param_1);
  *(undefined4 *)(in_ECX + 0x38 + iVar2 * 4) = 0;
  *(char *)(in_ECX + 0x36) = *(char *)(in_ECX + 0x36) + -1;
  return;
}

