/*
 * Decompiled function
 * Entry address: 0xe3d5c0
 * Signature: undefined FUN_00e3d5c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: undefined1 | undefined1
 */

undefined1 FUN_00e3d5c0(int param_1,int param_2)

{
  int *in_ECX;
  undefined1 uStack_c;
  
  if ((*in_ECX == param_1) && (in_ECX[1] == param_2)) {
    uStack_c = 1;
  }
  else {
    uStack_c = 0;
  }
  return uStack_c;
}

