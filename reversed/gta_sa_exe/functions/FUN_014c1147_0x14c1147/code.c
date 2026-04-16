/*
 * Decompiled function
 * Entry address: 0x14c1147
 * Signature: undefined FUN_014c1147(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014c1d21 @ 0x14c1d21 | (global)
 * CALLEE: ? @ (ram, 0x10006044, 4) | (global)
 * CALLEE: FUN_014c1e2c @ 0x14c1e2c | (global)
 * CALLEE: ? @ (ram, 0x10006040, 4) | (global)
 * CALLEE: FUN_014c11b9 @ 0x14c11b9 | (global)
 * CALLEE: ? @ (ram, 0x1000603c, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_014c1147(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_014c1d21();
  _DAT_10007068 = (*_DAT_10006044)();
  if (_DAT_10007068 != -1) {
    puVar1 = (undefined4 *)FUN_014c1e2c(1,0x74);
    if (puVar1 != (undefined4 *)0x0) {
      iVar2 = (*_DAT_10006040)(_DAT_10007068,puVar1);
      if (iVar2 != 0) {
        FUN_014c11b9(puVar1);
        uVar3 = (*_DAT_1000603c)();
        puVar1[1] = 0xffffffff;
        *puVar1 = uVar3;
        return 1;
      }
    }
  }
  return 0;
}

