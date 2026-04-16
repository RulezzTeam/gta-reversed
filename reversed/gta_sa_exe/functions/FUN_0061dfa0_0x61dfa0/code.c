/*
 * Decompiled function
 * Entry address: 0x61dfa0
 * Signature: undefined FUN_0061dfa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006182b0 @ 0x6182b0 | (global)
 * CALLEE: FUN_006182f0 @ 0x6182f0 | (global)
 * CALLEE: FUN_006181a0 @ 0x6181a0 | (global)
 * CALLEE: FUN_00618280 @ 0x618280 | (global)
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_0061dfa0(int param_1)

{
  char cVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x39) != '\0') {
    cVar1 = FUN_006182b0(0,param_1);
    if (cVar1 != '\0') {
      FUN_006182f0(0,param_1,0xfa);
    }
    cVar1 = FUN_006182b0(1,param_1);
    if (cVar1 != '\0') {
      FUN_006182f0(1,param_1,0xfa);
    }
    *(undefined1 *)(in_ECX + 0x39) = 0;
  }
  if (*(char *)(in_ECX + 0x3a) != '\0') {
    cVar1 = FUN_006181a0(param_1);
    if (cVar1 != '\0') {
      FUN_00618280(param_1,0xfa);
    }
    *(undefined1 *)(in_ECX + 0x3a) = 0;
  }
  *(uint *)(param_1 + 0x528) = *(uint *)(param_1 + 0x528) & 0xffffffef;
  return;
}

