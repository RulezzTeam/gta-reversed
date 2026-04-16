/*
 * Decompiled function
 * Entry address: 0x637db0
 * Signature: undefined FUN_00637db0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_00631160 @ 0x631160 | (global)
 * CALLEE: FUN_00631550 @ 0x631550 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_00637db0(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084109c;
  pvStack_c = ExceptionList;
  uVar3 = 0;
  ExceptionList = &pvStack_c;
  uVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  switch(uVar1) {
  case 0xcb:
    if (*(char *)(in_ECX + 0x10) == '\0') {
      if (*(char *)(in_ECX + 0x11) == '\0') goto LAB_00637eba;
      iVar2 = FUN_0061a5a0(0x20);
      uStack_4 = 5;
    }
    else {
      if (*(char *)(in_ECX + 0x12) == '\0') {
        iVar2 = FUN_0061a5a0(0x20);
        uStack_4 = 3;
        if (iVar2 == 0) {
          ExceptionList = pvStack_c;
          return 0;
        }
        uVar1 = FUN_0062f310(100,0,0,0x41000000);
        ExceptionList = pvStack_c;
        return uVar1;
      }
      if (*(char *)(in_ECX + 0x11) == '\0') {
LAB_00637eba:
        uVar1 = FUN_00631550(0xdc);
        ExceptionList = pvStack_c;
        return uVar1;
      }
      iVar2 = FUN_0061a5a0(0x20);
      uStack_4 = 1;
    }
    if (iVar2 == 0) {
      ExceptionList = pvStack_c;
      return 0;
    }
    uVar1 = FUN_00631160(*(undefined4 *)(in_ECX + 0xc),*(undefined1 *)(in_ECX + 0x10));
    ExceptionList = pvStack_c;
    return uVar1;
  case 0xdc:
    iVar2 = FUN_0061a5a0(0x20);
    uStack_4 = 8;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00631160(*(undefined4 *)(in_ECX + 0xc),*(undefined1 *)(in_ECX + 0x10));
    }
    break;
  case 0xdd:
    uVar3 = FUN_00631550(0xde);
    break;
  case 0xde:
    uVar3 = 0;
  }
  ExceptionList = pvStack_c;
  return uVar3;
}

