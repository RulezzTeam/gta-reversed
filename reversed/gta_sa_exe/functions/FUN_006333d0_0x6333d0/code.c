/*
 * Decompiled function
 * Entry address: 0x6333d0
 * Signature: undefined FUN_006333d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ad3f0 @ 0x4ad3f0 | (global)
 * CALLEE: FUN_004b5ac0 @ 0x4b5ac0 | (global)
 * CALLEE: FUN_004ad420 @ 0x4ad420 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_006333d0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008406f8;
  pvStack_c = ExceptionList;
  if ((*(uint *)(param_1 + 0x40) & 0x80000) == 0) {
    uVar1 = 0;
    if (*(int *)(param_1 + 0x730) != 0) {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x730) + 0x14);
    }
    ExceptionList = &pvStack_c;
    FUN_004ad3f0(uVar1,DAT_00b7cb5c * *(float *)(param_1 + 0x734) * 500.0 * 0.001,0x25,3,0);
    uStack_4 = 0;
    FUN_004b5ac0(param_1,param_2,0);
    uStack_4 = 0xffffffff;
    FUN_004ad420();
  }
  ExceptionList = pvStack_c;
  return;
}

