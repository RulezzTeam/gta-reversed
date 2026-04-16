/*
 * Decompiled function
 * Entry address: 0x64c6a6
 * Signature: undefined FUN_0064c6a6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00648230 @ 0x648230 | (global)
 * CALLEE: FUN_006478b0 @ 0x6478b0 | (global)
 * CALLEE: FUN_006483b0 @ 0x6483b0 | (global)
 * CALLEE: FUN_00648d60 @ 0x648d60 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_0064c6a6(int param_1)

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
  puStack_8 = &LAB_0084311c;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  if (param_1 < 0x337) {
    if (param_1 == 0x336) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x10);
      uStack_4 = 2;
      if (iVar1 != 0) {
        uVar2 = FUN_006483b0(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10));
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0x330) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x18);
      uStack_4 = 3;
      if (iVar1 != 0) {
        pvVar3 = *(void **)(in_ECX + 0x10);
        uVar2 = FUN_006478b0(*(undefined4 *)(in_ECX + 0xc),pvVar3,*(char *)(in_ECX + 0x14) == '\0');
        ExceptionList = pvVar3;
        return uVar2;
      }
    }
    else if (param_1 == 0x335) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x20);
      uStack_4 = 0;
      if (iVar1 != 0) {
        uVar2 = FUN_00648230(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),
                             *(undefined4 *)(in_ECX + 0x18),*(undefined1 *)(in_ECX + 0x14));
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
  }
  else if (param_1 == 0x342) {
    iVar1 = FUN_0061a5a0(0x1c);
    uStack_4 = 1;
    if (iVar1 != 0) {
      uVar2 = FUN_00648d60(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),
                           *(undefined4 *)(in_ECX + 0x18));
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

