/*
 * Decompiled function
 * Entry address: 0x6317e0
 * Signature: undefined FUN_006317e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_0061a8b0 @ 0x61a8b0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_006317e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00840546;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((*(int **)(in_ECX + 8) == (int *)0x0) ||
     (ExceptionList = &pvStack_c, iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(),
     iVar1 == 0xcb)) {
    iVar1 = FUN_0061a5a0(0x20);
    uStack_4 = 0;
    if (iVar1 == 0) {
      ExceptionList = pvStack_c;
      return 0;
    }
    uVar2 = FUN_0061a8b0(*(undefined4 *)(param_1 + 0x4d4),4,0x40800000,0);
    ExceptionList = pvStack_c;
    return uVar2;
  }
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 != 400) {
    ExceptionList = pvStack_c;
    return 0;
  }
  uVar2 = FUN_00407180(3000,5000);
  iVar1 = FUN_0061a5a0(0x20);
  uStack_4 = 1;
  if (iVar1 == 0) {
    ExceptionList = pvStack_c;
    return 0;
  }
  uVar2 = FUN_0062f310(uVar2,0,0,0x41000000);
  ExceptionList = pvStack_c;
  return uVar2;
}

