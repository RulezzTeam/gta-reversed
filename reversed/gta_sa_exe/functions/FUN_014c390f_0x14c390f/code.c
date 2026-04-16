/*
 * Decompiled function
 * Entry address: 0x14c390f
 * Signature: undefined FUN_014c390f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014c37f6 @ 0x14c37f6 | (global)
 * TYPE: int | int
 * TYPE: byte * | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014c390f(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x18 + (param_2 - *(int *)(param_1 + 0x10) >> 0xc) * 8);
  *piVar1 = *piVar1 + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (_DAT_10009c34 = _DAT_10009c34 + 1, _DAT_10009c34 == 0x20)) {
    FUN_014c37f6(0x10);
  }
  return;
}

