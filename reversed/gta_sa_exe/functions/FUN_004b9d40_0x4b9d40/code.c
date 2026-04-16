/*
 * Decompiled function
 * Entry address: 0x4b9d40
 * Signature: undefined FUN_004b9d40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0066c720 @ 0x66c720 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_004b9d40(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083aa9b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = (**(code **)(*param_1 + 0x28))();
  if (iVar1 != 0) {
    if (*(short *)((int)param_1 + 0xe) == 200) {
      *(undefined4 *)(in_ECX + 0x24) = 0;
    }
    else if (*(short *)((int)param_1 + 0xe) == 0x3a7) {
      iVar1 = FUN_0061a5a0(0x1c);
      uVar2 = 0;
      uStack_4 = 0;
      if (iVar1 != 0) {
        uVar2 = (**(code **)(*param_1 + 0x28))();
        uVar2 = FUN_0066c720(param_1 + 8,uVar2);
      }
      *(undefined4 *)(in_ECX + 0x24) = uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return;
}

