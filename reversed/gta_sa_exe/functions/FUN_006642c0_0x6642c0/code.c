/*
 * Decompiled function
 * Entry address: 0x6642c0
 * Signature: undefined FUN_006642c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: thunk_FUN_0156e100 @ 0x46ac10 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_006642c0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00844bab;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = _rand();
  iVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar2 != 1000) {
    iVar2 = FUN_0061a5a0(0x4c);
    uStack_4 = 0;
    if (iVar2 != 0) {
      uVar3 = thunk_FUN_0156e100(*(undefined4 *)(in_ECX + 0xc),999999,1000,
                                 ((float)iVar1 * 3.051851e-05 + (float)iVar1 * 3.051851e-05 + 3.0) *
                                 1.0,0x40000000,0x40000000,0,1);
      ExceptionList = pvStack_c;
      return uVar3;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

