/*
 * Decompiled function
 * Entry address: 0x12a61d0
 * Signature: undefined FUN_012a61d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155773a, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557632, 4) | (global)
 * TYPE: int * | int
 */

void FUN_012a61d0(void)

{
  int *in_ECX;
  
  if (in_ECX[2] != 0) {
    (*DAT_0155773a)(in_ECX[2]);
  }
  if (in_ECX[1] != 0) {
    (*DAT_01557632)(in_ECX[1]);
  }
  if (*in_ECX != -1) {
    (*DAT_01557632)(*in_ECX);
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = -1;
  return;
}

