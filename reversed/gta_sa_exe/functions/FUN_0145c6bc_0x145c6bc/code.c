/*
 * Decompiled function
 * Entry address: 0x145c6bc
 * Signature: undefined FUN_0145c6bc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xe280d08a, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0145c6bc(void)

{
  undefined4 *in_ECX;
  int iStack_8;
  
  *in_ECX = &DAT_0041de6c;
  (*(code *)0xe280d08a)(in_ECX[1]);
  (*(code *)0xe280d08a)(in_ECX[9]);
  (*(code *)0xe280d08a)(in_ECX[10]);
  for (iStack_8 = 0; iStack_8 < 4; iStack_8 = iStack_8 + 1) {
    (*(code *)0xe280d08a)(in_ECX[iStack_8 + 2]);
  }
  return;
}

