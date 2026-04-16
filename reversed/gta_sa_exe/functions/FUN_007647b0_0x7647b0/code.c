/*
 * Decompiled function
 * Entry address: 0x7647b0
 * Signature: undefined FUN_007647b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00764890 @ 0x764890 | (global)
 * CALLEE: FUN_007f2070 @ 0x7f2070 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007647b0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (DAT_00c94c74 == (undefined4 *)0x0) {
    if ((DAT_00c94c70 != 0) && ((*(uint *)(DAT_00c94c70 + 0xc) & 0x20000) != 0x20000)) {
      if (((byte)*(uint *)(DAT_00c94c70 + 0xc) & 3) == 3) {
        FUN_00764890();
        DAT_00c94c78 = &DAT_008d73d0;
        DAT_00c94c74 = &DAT_008d73d0;
        puVar2 = &DAT_008d73d0;
        for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
          *param_1 = *puVar2;
          puVar2 = puVar2 + 1;
          param_1 = param_1 + 1;
        }
        return;
      }
      FUN_007f2070(&DAT_008d73d0,DAT_00c94c70);
      _DAT_008d73dc = 0;
      _DAT_008d73ec = 0;
      _DAT_008d73fc = 0;
      _DAT_008d740c = 0x3f800000;
      DAT_00c94c74 = &DAT_008d73d0;
      puVar2 = &DAT_008d73d0;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *param_1 = *puVar2;
        puVar2 = puVar2 + 1;
        param_1 = param_1 + 1;
      }
      return;
    }
    DAT_00c94c78 = &DAT_008753d0;
    DAT_00c94c74 = &DAT_008753d0;
  }
  puVar2 = DAT_00c94c74;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}

