/*
 * Decompiled function
 * Entry address: 0x1094380
 * Signature: undefined FUN_01094380(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1557632, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_01094380(int param_1)

{
  int in_ECX;
  undefined4 uStack_8;
  
  for (uStack_8 = 0; uStack_8 < 0x20; uStack_8 = uStack_8 + 1) {
    if ((*(int *)(in_ECX + 4 + uStack_8 * 8) != 0) && (uStack_8 != param_1)) {
      (*DAT_01557632)(*(undefined4 *)(in_ECX + 4 + uStack_8 * 8));
      *(undefined4 *)(in_ECX + 4 + uStack_8 * 8) = 0;
    }
  }
  return;
}

