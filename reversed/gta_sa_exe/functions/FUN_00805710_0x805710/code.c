/*
 * Decompiled function
 * Entry address: 0x805710
 * Signature: undefined FUN_00805710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00809ec0 @ 0x809ec0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0080f070 @ 0x80f070 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00805710(uint param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if ((param_3 != 0) && (*(int *)(DAT_00c9a6b0 + 0x18) != 0)) {
    FUN_00809ec0(DAT_00c9a6b0);
  }
  DAT_00c9bc48 = 1;
  _DAT_00c9bc40 = param_1;
  _DAT_00c9bc50 = param_2;
  _DAT_00c9bc54 = DAT_00c9a6b0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 4))(*(int **)(param_1 + 8),&DAT_00c9bc50);
  if (iVar1 == 0) {
    DAT_00c9bc48 = 0;
  }
  if (1 < *(int *)(param_1 + 0x10)) {
    *(undefined4 *)(param_1 + 0x10) = 2;
    FUN_0080f070(*(undefined4 *)(param_1 + 0x14));
  }
  _DAT_00c9bc40 = 0;
  _DAT_00c9bc50 = 0;
  _DAT_00c9bc54 = 0;
  return -(uint)(DAT_00c9bc48 != 0) & param_1;
}

