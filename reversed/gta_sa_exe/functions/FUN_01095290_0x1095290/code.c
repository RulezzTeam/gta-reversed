/*
 * Decompiled function
 * Entry address: 0x1095290
 * Signature: undefined FUN_01095290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01094380 @ 0x1094380 | (global)
 * CALLEE: FUN_01095020 @ 0x1095020 | (global)
 * CALLEE: _sprintf @ 0x115affb | (global)
 * CALLEE: ? @ (ram, 0x155765a, 4) | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_01095290(int param_1)

{
  char cVar1;
  int in_ECX;
  int iStack_18;
  char acStack_14 [16];
  
  FUN_01094380(param_1);
  if (*(int *)(in_ECX + 4 + param_1 * 8) == 0) {
    cVar1 = FUN_01095020(param_1);
    _sprintf(acStack_14,s______c__0153fe38,(int)cVar1);
    iStack_18 = (*DAT_0155765a)(acStack_14,0xc0000000,3,0,3,0,0);
    if (iStack_18 == -1) {
      iStack_18 = (*DAT_0155765a)(acStack_14,0x80000000,3,0,3,0,0);
    }
    if (iStack_18 == -1) {
      iStack_18 = 0;
    }
    *(int *)(in_ECX + 4 + param_1 * 8) = iStack_18;
  }
  return *(undefined4 *)(in_ECX + 4 + param_1 * 8);
}

