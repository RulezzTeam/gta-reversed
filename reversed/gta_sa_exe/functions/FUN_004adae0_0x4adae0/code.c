/*
 * Decompiled function
 * Entry address: 0x4adae0
 * Signature: undefined FUN_004adae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

bool FUN_004adae0(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0x28))();
  if (iVar1 == 0) {
    return false;
  }
  return in_ECX[7] != 0x35;
}

