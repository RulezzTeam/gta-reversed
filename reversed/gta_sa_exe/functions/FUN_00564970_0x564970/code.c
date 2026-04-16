/*
 * Decompiled function
 * Entry address: 0x564970
 * Signature: undefined FUN_00564970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004096ed @ 0x4096ed | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

undefined4 FUN_00564970(int *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 != 0) {
    uVar1 = FUN_004096ed();
    return uVar1;
  }
  return 1;
}

