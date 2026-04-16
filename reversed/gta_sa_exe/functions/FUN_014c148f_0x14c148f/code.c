/*
 * Decompiled function
 * Entry address: 0x14c148f
 * Signature: undefined FUN_014c148f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10006068, 4) | (global)
 * CALLEE: FUN_014c1f69 @ 0x14c1f69 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014c148f(void)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  
  puVar2 = (uint *)&DAT_1000a040;
  do {
    uVar3 = *puVar2;
    if (uVar3 != 0) {
      if (uVar3 < uVar3 + 0x480) {
        iVar1 = uVar3 + 0xc;
        do {
          if (*(int *)(iVar1 + -4) != 0) {
            (*_DAT_10006068)(iVar1);
          }
          uVar3 = uVar3 + 0x24;
          iVar1 = iVar1 + 0x24;
        } while (uVar3 < *puVar2 + 0x480);
      }
      FUN_014c1f69(*puVar2);
      *puVar2 = 0;
    }
    puVar2 = puVar2 + 1;
  } while ((int)puVar2 < 0x1000a140);
  return;
}

