/*
 * Decompiled function
 * Entry address: 0x63d246
 * Signature: undefined FUN_0063d246(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d1950 @ 0x6d1950 | (global)
 * CALLEE: FUN_006d1610 @ 0x6d1610 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00646fe0 @ 0x646fe0 | (global)
 * CALLEE: FUN_00646810 @ 0x646810 | (global)
 * CALLEE: FUN_006470e0 @ 0x6470e0 | (global)
 * CALLEE: FUN_0064f110 @ 0x64f110 | (global)
 * CALLEE: FUN_006478b0 @ 0x6478b0 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0063d246(int param_1,int param_2)

{
  void *in_EAX;
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008419dc;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  if (param_1 < 0x32d) {
    if (param_1 == 0x32c) {
      ExceptionList = &pvStack_c;
      FUN_006d1610(param_2);
      iVar1 = FUN_0061a5a0(0x1c);
      uStack_4 = 1;
      if (iVar1 != 0) {
        uVar2 = FUN_006470e0(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x24));
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0x328) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x1c);
      uStack_4 = 0;
      if (iVar1 != 0) {
        uVar2 = FUN_00646810(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),
                             *(undefined4 *)(in_ECX + 0x24));
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0x32b) {
      if (*(int *)(*(int *)(in_ECX + 0xc) + 0x460) == param_2) {
        ExceptionList = &pvStack_c;
        FUN_006d1950(1);
      }
      else {
        ExceptionList = &pvStack_c;
        FUN_006d1610(param_2);
      }
      iVar1 = FUN_0061a5a0(0x20);
      uStack_4 = 2;
      if (iVar1 != 0) {
        pvVar3 = *(void **)(in_ECX + 0x24);
        uVar2 = FUN_00646fe0(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14));
        ExceptionList = pvVar3;
        return uVar2;
      }
    }
  }
  else if (param_1 == 0x330) {
    uVar2 = FUN_0064f110(*(undefined4 *)(param_2 + 0x58c),param_2);
    iVar1 = FUN_0061a5a0(0x18);
    uStack_4 = 3;
    if (iVar1 != 0) {
      pvVar3 = (void *)0x1;
      uVar2 = FUN_006478b0(*(undefined4 *)(param_2 + 0x58c),uVar2);
      ExceptionList = pvVar3;
      return uVar2;
    }
  }
  else if (((param_1 == 0x516) && (param_2 != 0)) && ((*(uint *)(param_2 + 0x46c) & 0x100) == 0)) {
    *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | 1;
    ExceptionList = in_EAX;
    return 0;
  }
  ExceptionList = pvStack_c;
  return 0;
}

