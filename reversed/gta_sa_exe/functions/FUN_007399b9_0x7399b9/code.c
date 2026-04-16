/*
 * Decompiled function
 * Entry address: 0x7399b9
 * Signature: undefined FUN_007399b9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9810 @ 0x4a9810 | (global)
 * CALLEE: FUN_00587c60 @ 0x587c60 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb7449c | DAT_00b7449c | read | type:— | value:../../data/globals/DAT_00b7449c/code.c | xrefs:../../data/globals/DAT_00b7449c/references.md
 */

void FUN_007399b9(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *unaff_EBX;
  int *piVar3;
  
  piVar3 = &DAT_00c891c8;
  do {
    puVar1 = (undefined4 *)*unaff_EBX;
    if ((char)piVar3[-4] != '\0') {
      *(undefined1 *)(piVar3 + -4) = 0;
      if (*piVar3 != 0) {
        FUN_004a9810(*piVar3);
        *piVar3 = 0;
      }
      iVar2 = ((int)puVar1 - *DAT_00b7449c) / 0x19c;
      FUN_00587c60(3,(uint)*(byte *)(DAT_00b7449c[1] + iVar2) + iVar2 * 0x100);
      FUN_00563280(puVar1);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
    }
    piVar3 = piVar3 + 9;
    unaff_EBX = unaff_EBX + 1;
  } while ((int)piVar3 < 0xc89648);
  return;
}

