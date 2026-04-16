/*
 * Decompiled function
 * Entry address: 0x7491c0
 * Signature: undefined FUN_007491c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00805710 @ 0x805710 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_007491c0(uint param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x6c);
  if (iVar1 == 0) {
    iVar1 = *(int *)(DAT_00c9bc60 + 0x3c + DAT_00c97b24);
  }
  iVar1 = FUN_00805710(iVar1,param_1,1);
  return -(uint)(iVar1 != 0) & param_1;
}

