/*
 * Decompiled function
 * Entry address: 0x4e9db0
 * Signature: undefined FUN_004e9db0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d94a0 @ 0x4d94a0 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_004e9db0(char param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(char *)(in_ECX + 4) = param_1;
  if (*(int *)(in_ECX + 0x68) == 2) {
    uVar1 = *(undefined4 *)(in_ECX + 0xec);
    *(undefined4 *)(in_ECX + 0xb0) = uVar1;
    *(undefined1 *)(in_ECX + 0xae) = *(undefined1 *)(in_ECX + 0xea);
    if (param_1 != '\0') {
      FUN_004d94a0(*(undefined1 *)(in_ECX + 0xea),uVar1);
      return;
    }
    FUN_004d94a0(0,uVar1);
  }
  return;
}

