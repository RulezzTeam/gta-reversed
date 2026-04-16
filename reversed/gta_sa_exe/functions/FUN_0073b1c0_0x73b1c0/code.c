/*
 * Decompiled function
 * Entry address: 0x73b1c0
 * Signature: undefined FUN_0073b1c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 */

bool FUN_0073b1c0(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  piVar1 = (int *)FUN_00743c60(*in_ECX,1);
  return *piVar1 == 0;
}

