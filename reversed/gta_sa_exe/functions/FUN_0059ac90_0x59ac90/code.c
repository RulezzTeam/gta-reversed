/*
 * Decompiled function
 * Entry address: 0x59ac90
 * Signature: undefined FUN_0059ac90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_0059ac90(void)

{
  float10 fVar1;
  int iStack_4;
  
  iStack_4 = 0;
  do {
    fVar1 = (float10)iStack_4;
    iStack_4 = iStack_4 + 1;
    fVar1 = (float10)fsin(fVar1 * (float10)0.024543693);
    *(float *)(&DAT_00bb3dfc + iStack_4 * 4) = (float)fVar1;
  } while (iStack_4 < 0x100);
  return;
}

