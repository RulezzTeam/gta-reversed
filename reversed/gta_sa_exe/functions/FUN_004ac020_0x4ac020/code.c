/*
 * Decompiled function
 * Entry address: 0x4ac020
 * Signature: undefined FUN_004ac020(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

undefined4 FUN_004ac020(void)

{
  int iVar1;
  int *in_ECX;
  
  if ((char)in_ECX[2] == '\0') {
    iVar1 = (**(code **)(*in_ECX + 0xc))();
    if (iVar1 < in_ECX[1]) {
      return 0;
    }
  }
  return 1;
}

