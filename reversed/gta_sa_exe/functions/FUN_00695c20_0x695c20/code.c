/*
 * Decompiled function
 * Entry address: 0x695c20
 * Signature: undefined FUN_00695c20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: thunk_FUN_0156e100 @ 0x46ac10 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

undefined4 FUN_00695c20(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00847706;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 == 0xcb) {
    if (*(int *)(in_ECX + 0xc) != 0) {
      iVar1 = FUN_0061a5a0(0x4c);
      uStack_4 = 1;
      if (iVar1 != 0) {
        uVar2 = thunk_FUN_0156e100(*(undefined4 *)(in_ECX + 0xc),50000,1000,
                                   *(undefined4 *)(in_ECX + 0x10),0x40000000,0x40000000,1,1);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
  }
  else {
    if (iVar1 != 0x38b) {
      ExceptionList = pvStack_c;
      return 0;
    }
    if (*(int *)(in_ECX + 0xc) != 0) {
      iVar1 = FUN_0061a5a0(0x20);
      uStack_4 = 0;
      if (iVar1 != 0) {
        uVar2 = FUN_0062f310(2000,0,0,0x41000000);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

