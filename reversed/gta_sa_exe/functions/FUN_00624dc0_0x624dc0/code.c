/*
 * Decompiled function
 * Entry address: 0x624dc0
 * Signature: undefined FUN_00624dc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061dfa0 @ 0x61dfa0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 */

void FUN_00624dc0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined2 param_7)

{
  int in_ECX;
  int *piVar1;
  
  *(undefined4 *)(in_ECX + 0x20) = param_3;
  *(undefined4 *)(in_ECX + 0x24) = param_4;
  *(undefined4 *)(in_ECX + 0x28) = param_5;
  *(undefined2 *)(in_ECX + 0x34) = param_7;
  *(undefined2 *)(in_ECX + 0x36) = 0;
  *(undefined1 *)(in_ECX + 0x38) = 0xff;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  FUN_0061dfa0(param_1);
  *(undefined1 *)(in_ECX + 0x39) = 0;
  *(undefined1 *)(in_ECX + 0x3a) = 0;
  piVar1 = (int *)(in_ECX + 0x1c);
  if (param_2 != *(int *)(in_ECX + 0x1c)) {
    if (*(int *)(in_ECX + 0x1c) != 0) {
      FUN_00571a00(piVar1);
    }
    *piVar1 = param_2;
    if (param_2 != 0) {
      FUN_00571b70(piVar1);
    }
  }
  return;
}

