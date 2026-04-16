/*
 * Decompiled function
 * Entry address: 0x5fb470
 * Signature: undefined FUN_005fb470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f99f0 @ 0x5f99f0 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005f7ee0 @ 0x5f7ee0 | (global)
 * CALLEE: thunk_FUN_00401e3e @ 0x69d980 | (global)
 * CALLEE: FUN_0069c480 @ 0x69c480 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_005fb470(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e45b;
  pvStack_c = ExceptionList;
  iVar1 = *(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x14) == 0) {
    if (iVar1 != 0) {
      uVar2 = 0xffffffff;
      ExceptionList = &pvStack_c;
      iVar3 = FUN_005f7e80(iVar1);
      if (iVar3 != 0) {
        uVar2 = FUN_005f7ee0(iVar3);
      }
      iVar3 = thunk_FUN_00401e3e(0x20);
      uStack_4 = 0;
      if (iVar3 != 0) {
        uVar2 = FUN_0069c480(iVar1,uVar2,*(undefined4 *)(iVar1 + 0x598));
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
  }
  else if (*(int *)(param_1 + 0x14) == 2) {
    ExceptionList = &pvStack_c;
    uVar2 = FUN_005f99f0(param_1,param_2,param_3);
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

