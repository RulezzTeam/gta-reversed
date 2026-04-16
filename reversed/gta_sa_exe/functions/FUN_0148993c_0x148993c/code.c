/*
 * Decompiled function
 * Entry address: 0x148993c
 * Signature: undefined FUN_0148993c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148999c @ 0x148999c | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

int FUN_0148993c(undefined4 *param_1)

{
  char cVar1;
  int *in_ECX;
  int iStack_8;
  
  iStack_8 = 0;
  while( true ) {
    if (in_ECX[2] <= iStack_8) {
      return -1;
    }
    cVar1 = FUN_0148999c(*(undefined4 *)(*in_ECX + iStack_8 * 4),*param_1);
    if (cVar1 != '\0') break;
    iStack_8 = iStack_8 + 1;
  }
  return iStack_8;
}

