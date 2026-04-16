/*
 * Decompiled function
 * Entry address: 0x628a76
 * Signature: undefined FUN_00628a76(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00668120 @ 0x668120 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_0062f370 @ 0x62f370 | (global)
 * CALLEE: FUN_0062f360 @ 0x62f360 | (global)
 * CALLEE: thunk_FUN_01562630 @ 0x48e750 | (global)
 * CALLEE: thunk_FUN_0156e100 @ 0x46ac10 | (global)
 * CALLEE: FUN_0061dc10 @ 0x61dc10 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00628a76(int param_1,undefined4 param_2)

{
  void *in_EAX;
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_18;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ff44;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  if (param_1 < 0x38c) {
    if (param_1 == 0x38b) {
      ExceptionList = &pvStack_c;
      *(undefined4 *)(in_ECX + 0x30) = 0xffffffff;
      iVar1 = FUN_0061a5a0(0x4c);
      uStack_4 = 4;
      if (iVar1 != 0) {
        uVar2 = thunk_FUN_0156e100(*(undefined4 *)(in_ECX + 0x10),50000,1000,0x3f800000,0x40000000,
                                   0x40000000,1,1);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0xca) {
      FUN_0062f310(0,0,0,0x41000000);
      uStack_4 = 1;
      FUN_0062f370(param_2);
      uStack_4 = 0xffffffff;
      FUN_0062f360();
      if (*(int *)(in_ECX + 0x30) == -1) {
        *(undefined4 *)(in_ECX + 0x30) = DAT_00b7cb84;
      }
      iVar1 = FUN_0061a5a0(0x18);
      uStack_4 = 2;
      if (iVar1 != 0) {
        uVar2 = thunk_FUN_01562630(100);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0x387) {
      ExceptionList = &pvStack_c;
      *(undefined4 *)(in_ECX + 0x30) = 0xffffffff;
      iVar1 = FUN_0061a5a0(0x28);
      uStack_4 = 3;
      if (iVar1 != 0) {
        uVar2 = FUN_00668120(6,in_ECX + 0x14,0x3e800000,0x3f000000,0,0);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
  }
  else if (param_1 == 0x3fb) {
    ExceptionList = &pvStack_c;
    *(undefined4 *)(in_ECX + 0x30) = 0xffffffff;
    iVar1 = FUN_0061a5a0(0x24);
    uStack_4 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_0061dc10(*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x24),
                           *(undefined4 *)(in_ECX + 0x20));
      ExceptionList = pvStack_18;
      return uVar2;
    }
  }
  else if (param_1 == 0x516) {
    *(undefined4 *)(in_ECX + 0x30) = 0xffffffff;
  }
  ExceptionList = pvStack_c;
  return 0;
}

