/*
 * Decompiled function
 * Entry address: 0x5521d0
 * Signature: undefined FUN_005521d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 FUN_005521d0(int param_1)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  piVar1 = (int *)*in_ECX;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (param_1 == *piVar1) break;
    piVar1 = (int *)piVar1[1];
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

