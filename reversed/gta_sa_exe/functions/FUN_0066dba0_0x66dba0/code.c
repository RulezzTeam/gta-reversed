/*
 * Decompiled function
 * Entry address: 0x66dba0
 * Signature: undefined FUN_0066dba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006682d0 @ 0x6682d0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0066dba0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 == 0xcb) {
    uVar2 = FUN_006682d0(0x516,param_1);
    return uVar2;
  }
  if (iVar1 != 0x2c0) {
    if (iVar1 == 900) {
      *(byte *)(in_ECX + 0x24) =
           *(byte *)(in_ECX + 0x24) ^
           (*(char *)(*(int *)(in_ECX + 8) + 0x20) << 2 ^ *(byte *)(in_ECX + 0x24)) & 0x10;
      uVar2 = FUN_006682d0(0xcb,param_1);
      return uVar2;
    }
    return 0;
  }
  if ((*(uint *)(param_1 + 0x46c) & 0x100) != 0) {
    uVar2 = FUN_006682d0(0x516,param_1);
    return uVar2;
  }
  uVar2 = FUN_006682d0(900,param_1);
  return uVar2;
}

