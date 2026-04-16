/*
 * Decompiled function
 * Entry address: 0x1461adc
 * Signature: undefined FUN_01461adc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01460abc @ 0x1460abc | (global)
 * CALLEE: FUN_0146182c @ 0x146182c | (global)
 * CALLEE: _sprintf @ 0x1467f22 | (global)
 * CALLEE: ? @ (const, 0x8bf28b14, 4) | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_01461adc(int param_1)

{
  char cVar1;
  int in_ECX;
  int iStack_18;
  char acStack_14 [16];
  
  FUN_01460abc(param_1);
  if (*(int *)(in_ECX + 4 + param_1 * 8) == 0) {
    cVar1 = FUN_0146182c(param_1);
    _sprintf(acStack_14,(char *)0x41e25c,(int)cVar1);
    iStack_18 = (*(code *)0x8bf28b14)(acStack_14,0xc0000000,3,0,3,0,0);
    if (iStack_18 == -1) {
      iStack_18 = (*(code *)0x8bf28b14)(acStack_14,0x80000000,3,0,3,0,0);
    }
    if (iStack_18 == -1) {
      iStack_18 = 0;
    }
    *(int *)(in_ECX + 4 + param_1 * 8) = iStack_18;
  }
  return *(undefined4 *)(in_ECX + 4 + param_1 * 8);
}

