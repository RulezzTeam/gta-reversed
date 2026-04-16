/*
 * Decompiled function
 * Entry address: 0x14c11cc
 * Signature: undefined FUN_014c11cc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10006054, 4) | (global)
 * CALLEE: ? @ (ram, 0x10006050, 4) | (global)
 * CALLEE: FUN_014c1e2c @ 0x14c1e2c | (global)
 * CALLEE: ? @ (ram, 0x10006040, 4) | (global)
 * CALLEE: FUN_014c11b9 @ 0x14c11b9 | (global)
 * CALLEE: ? @ (ram, 0x1000603c, 4) | (global)
 * CALLEE: __amsg_exit @ 0x14c0ff6 | (global)
 * CALLEE: ? @ (ram, 0x1000604c, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_014c11cc(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = (*_DAT_10006054)();
  puVar2 = (undefined4 *)(*_DAT_10006050)(_DAT_10007068);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_014c1e2c(1,0x74);
    if (puVar2 != (undefined4 *)0x0) {
      iVar3 = (*_DAT_10006040)(_DAT_10007068,puVar2);
      if (iVar3 != 0) {
        FUN_014c11b9(puVar2);
        uVar4 = (*_DAT_1000603c)();
        puVar2[1] = 0xffffffff;
        *puVar2 = uVar4;
        goto LAB_014c1227;
      }
    }
    __amsg_exit(0x10);
  }
LAB_014c1227:
  (*_DAT_1000604c)(uVar1);
  return puVar2;
}

