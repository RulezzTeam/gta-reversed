/*
 * Decompiled function
 * Entry address: 0x620c36
 * Signature: undefined FUN_00620c36(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006786c0 @ 0x6786c0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00620780 @ 0x620780 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 */

undefined4 * FUN_00620c36(int param_1)

{
  void *in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f627;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  if (param_1 < 0x3f1) {
    if (param_1 == 0x3f0) {
      if ((*(int *)(in_ECX + 0x14) == 0) || ((*(byte *)(*(int *)(in_ECX + 0x14) + 0x36) & 7) != 3))
      {
        iVar1 = FUN_0061a5a0(0x28);
        uStack_4 = 3;
        if (iVar1 != 0) {
          uVar3 = FUN_00821b40();
          puVar2 = (undefined4 *)
                   FUN_00620780(0,*(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x1c),
                                uVar3);
          ExceptionList = pvStack_c;
          return puVar2;
        }
      }
      else {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_0061a5a0(0x28);
        uStack_4 = 2;
        if (iVar1 != 0) {
          uVar3 = FUN_00821b40();
          puVar2 = (undefined4 *)
                   FUN_00620780(*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x20),
                                *(undefined4 *)(in_ECX + 0x1c),uVar3);
          ExceptionList = pvStack_c;
          return puVar2;
        }
      }
    }
    else if (param_1 == 200) {
      ExceptionList = &pvStack_c;
      puVar2 = (undefined4 *)FUN_0061a5a0(8);
      uStack_4 = 4;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0061a390();
        *puVar2 = &PTR_FUN_00859cfc;
        ExceptionList = pvStack_c;
        return puVar2;
      }
    }
    else if (param_1 == 0xd0) {
      if (*(int *)(in_ECX + 0x1c) == 2) {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_0061a5a0(0x18);
        uStack_4 = 0;
        if (iVar1 != 0) {
          puVar2 = (undefined4 *)FUN_006786c0(0x1a,0,1000);
          ExceptionList = pvStack_c;
          return puVar2;
        }
      }
      else {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_0061a5a0(0x18);
        uStack_4 = 1;
        if (iVar1 != 0) {
          puVar2 = (undefined4 *)FUN_006786c0(0x14,0,1000);
          ExceptionList = pvStack_c;
          return puVar2;
        }
      }
    }
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

