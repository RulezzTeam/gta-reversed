/*
 * Decompiled function
 * Entry address: 0x65fc80
 * Signature: undefined FUN_0065fc80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0065c430 @ 0x65c430 | (global)
 * CALLEE: FUN_0065f3b0 @ 0x65f3b0 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0065fc80(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00844546;
  pvStack_c = ExceptionList;
  if (*(int *)(in_ECX + 0x10) != 0) {
    ExceptionList = &pvStack_c;
    if ((*(int **)(in_ECX + 8) != (int *)0x0) &&
       (ExceptionList = &pvStack_c, iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(),
       iVar1 == 0x38f)) {
      ExceptionList = pvStack_c;
      return 0;
    }
    if (250.0 <= *(float *)(*(int *)(in_ECX + 0x10) + 0x4c0)) {
      if ((*(int **)(in_ECX + 8) != (int *)0x0) &&
         (iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(), iVar1 == 0x4bc)) {
        ExceptionList = pvStack_c;
        return 0;
      }
      if ((*(int **)(in_ECX + 8) != (int *)0x0) &&
         (iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(), iVar1 == 0x39d)) {
        ExceptionList = pvStack_c;
        return 0;
      }
      iVar1 = FUN_0061a5a0(0x58);
      uStack_4 = 1;
      if (iVar1 != 0) {
        uVar2 = FUN_0065f3b0(*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x24),
                             *(undefined4 *)(in_ECX + 0x28),*(undefined4 *)(in_ECX + 0x2c),1,
                             0xffffffff,0x41200000,0x42200000,1);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else {
      iVar1 = FUN_0061a5a0(0x40);
      uStack_4 = 0;
      if (iVar1 != 0) {
        uVar2 = FUN_0065c430(*(undefined4 *)(in_ECX + 0x10),0,0x41f00000,1000000,1000,DAT_00c18cf0);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

