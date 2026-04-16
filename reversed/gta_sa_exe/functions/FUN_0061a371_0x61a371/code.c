/*
 * Decompiled function
 * Entry address: 0x61a371
 * Signature: undefined FUN_0061a371(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: bool | bool
 */

undefined4 FUN_0061a371(void)

{
  int iVar1;
  int *unaff_ESI;
  bool in_ZF;
  
  if (!in_ZF) {
    iVar1 = (**(code **)(*unaff_ESI + 0x10))();
    if (iVar1 != 0x39e) {
      return 0;
    }
  }
  return 1;
}

