/*
 * Decompiled function
 * Entry address: 0x5db1d0
 * Signature: undefined FUN_005db1d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005db0c0 @ 0x5db0c0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_005db1d0(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (DAT_00c0396c != param_2) {
    FUN_005db0c0();
    DAT_00c0396c = param_2;
  }
  if (0x20 < DAT_00c02de8 + 1) {
    FUN_005db0c0();
  }
  puVar2 = (undefined4 *)(&DAT_00c02dec + DAT_00c02de8 * 0x5c);
  for (iVar1 = 0x17; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  if ((DAT_00c0396c == param_2) && (DAT_00c02de8 = DAT_00c02de8 + 1, 0x1f < DAT_00c02de8)) {
    FUN_005db0c0();
    return;
  }
  return;
}

