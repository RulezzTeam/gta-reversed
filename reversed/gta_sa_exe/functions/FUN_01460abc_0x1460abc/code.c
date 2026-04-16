/*
 * Decompiled function
 * Entry address: 0x1460abc
 * Signature: undefined FUN_01460abc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0xe280d08a, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_01460abc(int param_1)

{
  int in_ECX;
  undefined4 uStack_8;
  
  for (uStack_8 = 0; uStack_8 < 0x20; uStack_8 = uStack_8 + 1) {
    if ((*(int *)(in_ECX + 4 + uStack_8 * 8) != 0) && (uStack_8 != param_1)) {
      (*(code *)0xe280d08a)(*(undefined4 *)(in_ECX + 4 + uStack_8 * 8));
      *(undefined4 *)(in_ECX + 4 + uStack_8 * 8) = 0;
    }
  }
  return;
}

