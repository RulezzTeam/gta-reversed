/*
 * Decompiled function
 * Entry address: 0x67b5c0
 * Signature: undefined FUN_0067b5c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004c4ba0 @ 0x4c4ba0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0060a9c0 @ 0x60a9c0 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_005dec00 @ 0x5dec00 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xa9b690 | DAT_00a9b690 | read | type:— | value:../../data/globals/DAT_00a9b690/code.c | xrefs:../../data/globals/DAT_00a9b690/references.md
 */

undefined4 FUN_0067b5c0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (DAT_008e69b8 == '\x01') {
    if (*(int *)(in_ECX + 0x40) != 0) goto LAB_0067b60a;
    uVar2 = (**(code **)(*DAT_00a9b690 + 0x2c))();
    *(undefined4 *)(in_ECX + 0x40) = uVar2;
    FUN_004c4ba0();
  }
  else {
    FUN_004087e0(0x172,8);
  }
  if (*(int *)(in_ECX + 0x40) == 0) {
    return 0;
  }
LAB_0067b60a:
  if ((*(byte *)(param_1 + 0x46c) & 1) == 0) {
    FUN_004d4610(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x4d4),3,0x40800000);
    FUN_005dec00(1);
  }
  else {
    cVar1 = FUN_005df8f0();
    if (cVar1 != '\0') {
      FUN_0060a9c0();
      return 1;
    }
  }
  return 1;
}

