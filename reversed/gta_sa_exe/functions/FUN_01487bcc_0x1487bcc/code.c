/*
 * Decompiled function
 * Entry address: 0x1487bcc
 * Signature: undefined FUN_01487bcc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_01487c6c @ 0x1487c6c | (global)
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01487bcc(void)

{
  int in_ECX;
  int *piStack_c;
  int *piStack_8;
  
  if (*(int *)(in_ECX + 0x2c) != 0) {
    for (piStack_8 = *(int **)(in_ECX + 0x2c); *piStack_8 != 0; piStack_8 = piStack_8 + 9) {
      if (piStack_8[4] != 0) {
        (**(code **)(*(int *)piStack_8[4] + 8))(piStack_8[4]);
      }
      piStack_8[4] = 0;
      (*(code *)piStack_8[8])(0);
    }
  }
  for (piStack_c = _DAT_10014934; piStack_c < _DAT_10014938; piStack_c = piStack_c + 1) {
    if (*piStack_c != 0) {
      (**(code **)(*piStack_c + 0x20))(0);
    }
  }
  FUN_01487c6c();
  return;
}

