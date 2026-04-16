/*
 * Decompiled function
 * Entry address: 0x1156bd0
 * Signature: undefined FUN_01156bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0115a600 @ 0x115a600 | (global)
 * CALLEE: FUN_01159380 @ 0x1159380 | (global)
 * CALLEE: FUN_011584e0 @ 0x11584e0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_01156bd0(undefined4 param_1,char param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) == 1) {
    FUN_0115a600();
    return;
  }
  if (*(int *)(in_ECX + 8) != 2) {
    FUN_011584e0();
    return;
  }
  if (param_2 == '\0') {
    FUN_01159380();
    return;
  }
  if (param_2 != '\x01') {
    FUN_01159380();
    return;
  }
  FUN_01159380();
  return;
}

