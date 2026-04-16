/*
 * Decompiled function
 * Entry address: 0x61c5e0
 * Signature: undefined FUN_0061c5e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

undefined1 FUN_0061c5e0(int param_1,char param_2)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x18);
  *(undefined1 *)(in_ECX + 9) = 1;
  if (param_1 != *(int *)(in_ECX + 0x18)) {
    if (*(int *)(in_ECX + 0x18) != 0) {
      FUN_00571a00(piVar1);
    }
    *piVar1 = param_1;
    if (param_1 != 0) {
      FUN_00571b70(piVar1);
    }
  }
  if (*(char *)(in_ECX + 0x26) < param_2) {
    *(char *)(in_ECX + 0x26) = param_2;
  }
  return 1;
}

