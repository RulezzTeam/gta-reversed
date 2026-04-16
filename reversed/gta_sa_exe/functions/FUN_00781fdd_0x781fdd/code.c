/*
 * Decompiled function
 * Entry address: 0x781fdd
 * Signature: undefined FUN_00781fdd(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00781efd @ 0x781efd | (global)
 * CALLEE: FUN_00781f36 @ 0x781f36 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00781fdd(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_ECX;
  
  iVar1 = FUN_00781efd(param_1);
  uVar3 = 0;
  iVar2 = extraout_ECX;
  if (iVar1 != 0) {
    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      if (*(int *)(iVar2 + 4) != 1) {
        iVar2 = FUN_00781f36(iVar2,param_1);
        if (iVar2 == 0) {
          return 0;
        }
        break;
      }
      if (param_1 == 0) {
        return 0;
      }
      if (*(int *)(param_1 + 4) != 1) {
        return 0;
      }
      iVar1 = FUN_00781f36(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(param_1 + 8));
      if (iVar1 == 0) {
        return 0;
      }
      param_1 = *(int *)(param_1 + 0xc);
    }
    uVar3 = 1;
  }
  return uVar3;
}

