/*
 * Decompiled function
 * Entry address: 0x74eec0
 * Signature: undefined FUN_0074eec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00805710 @ 0x805710 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_0074eec0(uint param_1)

{
  int iVar1;
  
  if (*(short *)(param_1 + 0x84) == 0) {
    return param_1;
  }
  iVar1 = *(int *)(param_1 + 0x7c);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(DAT_00c97b24 + 4) + 0x6c);
    if (iVar1 == 0) {
      iVar1 = *(int *)(DAT_00c9bc60 + 0x40 + DAT_00c97b24);
    }
  }
  iVar1 = FUN_00805710(iVar1,param_1,1);
  return -(uint)(iVar1 != 0) & param_1;
}

