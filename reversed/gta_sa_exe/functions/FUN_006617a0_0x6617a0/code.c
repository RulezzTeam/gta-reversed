/*
 * Decompiled function
 * Entry address: 0x6617a0
 * Signature: undefined FUN_006617a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a8b0 @ 0x61a8b0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_006617a0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008448d1;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 != 400) {
    if (*(char *)(in_ECX + 0xd) == '\0') {
      iVar1 = *(int *)(in_ECX + 0x10) + 1;
      *(int *)(in_ECX + 0x10) = iVar1;
      if (iVar1 < 0xb) {
        iVar1 = FUN_0061a5a0(0x20);
        uStack_4 = 2;
        if (iVar1 != 0) {
          uVar2 = FUN_0062f310(0xfa,0,0,0x41000000);
          ExceptionList = pvStack_c;
          return uVar2;
        }
      }
    }
    else if (*(char *)(in_ECX + 0xc) == '\x01') {
      iVar1 = FUN_0061a5a0(0x20);
      uStack_4 = 0;
      if (iVar1 != 0) {
        uVar2 = FUN_0061a8b0(0x34,0x132,0x40800000,0);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else {
      iVar1 = FUN_0061a5a0(0x20);
      uStack_4 = 1;
      if (iVar1 != 0) {
        uVar2 = FUN_0061a8b0(0x34,0x133,0x40800000,0);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

