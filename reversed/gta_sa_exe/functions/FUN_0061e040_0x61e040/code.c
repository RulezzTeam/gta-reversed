/*
 * Decompiled function
 * Entry address: 0x61e040
 * Signature: undefined FUN_0061e040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0061dfa0 @ 0x61dfa0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0061e040(undefined4 param_1,int param_2,char param_3)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x1c);
  *(undefined1 *)(in_ECX + 9) = 1;
  if (param_2 != *(int *)(in_ECX + 0x1c)) {
    if (*(int *)(in_ECX + 0x1c) != 0) {
      FUN_00571a00(piVar1);
    }
    *piVar1 = param_2;
    if (param_2 != 0) {
      FUN_00571b70(piVar1);
    }
    FUN_0061dfa0(param_1);
    *(undefined1 *)(in_ECX + 0x39) = 0;
    *(undefined1 *)(in_ECX + 0x3a) = 0;
  }
  if (*(char *)(in_ECX + 0xf) < param_3) {
    *(char *)(in_ECX + 0xf) = param_3;
  }
  return 1;
}

