/*
 * Decompiled function
 * Entry address: 0x116b520
 * Signature: undefined FUN_0116b520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1557632, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0116b520(void)

{
  undefined4 *in_ECX;
  int iStack_8;
  
  *in_ECX = &PTR_FUN_015485a8;
  (*DAT_01557632)(in_ECX[1]);
  (*DAT_01557632)(in_ECX[9]);
  (*DAT_01557632)(in_ECX[10]);
  for (iStack_8 = 0; iStack_8 < 4; iStack_8 = iStack_8 + 1) {
    (*DAT_01557632)(in_ECX[iStack_8 + 2]);
  }
  return;
}

