/*
 * Decompiled function
 * Entry address: 0x626ac0
 * Signature: undefined FUN_00626ac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: FUN_0066b890 @ 0x66b890 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * CALLEE: FUN_00690b80 @ 0x690b80 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_0062f370 @ 0x62f370 | (global)
 * CALLEE: FUN_0062f360 @ 0x62f360 | (global)
 * CALLEE: thunk_FUN_01562630 @ 0x48e750 | (global)
 * CALLEE: thunk_FUN_0156e100 @ 0x46ac10 | (global)
 * CALLEE: FUN_0061dc10 @ 0x61dc10 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_00626ac0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  void *pvStack_18;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083fe55;
  pvStack_c = ExceptionList;
  if (param_1 < 0x38c) {
    if (param_1 == 0x38b) {
      ExceptionList = &pvStack_c;
      *(undefined4 *)(in_ECX + 0x34) = 0xffffffff;
      iVar1 = FUN_0061a5a0(0x4c);
      uStack_4 = 3;
      if (iVar1 != 0) {
        uVar2 = thunk_FUN_0156e100(*(undefined4 *)(in_ECX + 0xc),50000,1000,0x3f800000,0x40000000,
                                   0x40000000,1,1);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0xca) {
      ExceptionList = &pvStack_c;
      FUN_0062f310(0,0,0,0x41000000);
      uStack_4 = 1;
      FUN_0062f370(param_2);
      uStack_4 = 0xffffffff;
      FUN_0062f360();
      if (*(int *)(in_ECX + 0x34) == -1) {
        *(undefined4 *)(in_ECX + 0x34) = DAT_00b7cb84;
      }
      iVar1 = FUN_0061a5a0(0x18);
      uStack_4 = 2;
      if (iVar1 != 0) {
        uVar2 = thunk_FUN_01562630(100);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0xcb) {
      ExceptionList = &pvStack_c;
      *(undefined4 *)(in_ECX + 0x34) = 0xffffffff;
      iVar1 = FUN_0061a5a0(0x20);
      uStack_4 = 7;
      if (iVar1 != 0) {
        uVar2 = FUN_0062f310(2000,0,0,0x41000000);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0xf4) {
      ExceptionList = &pvStack_c;
      *(undefined4 *)(in_ECX + 0x34) = 0xffffffff;
      iVar1 = FUN_0061a5a0(0x40);
      uStack_4 = 4;
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_00632bd0();
      }
      uStack_4 = 0xffffffff;
      iVar1 = FUN_0061a5a0(0x28);
      uStack_4 = 5;
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_0066b890(*(undefined4 *)(in_ECX + 0xc),0x3f000000,0x3e4ccccd);
      }
      uStack_4 = 0xffffffff;
      FUN_00632d10(uVar3);
      iVar1 = FUN_0061a5a0(0x10);
      uStack_4 = 6;
      if (iVar1 != 0) {
        uVar3 = FUN_00690b80();
        uStack_4 = 0xffffffff;
        FUN_00632d10(uVar3);
        ExceptionList = pvStack_c;
        return uVar2;
      }
      uStack_4 = 0xffffffff;
      FUN_00632d10(0);
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  else if (param_1 == 0x3fb) {
    ExceptionList = &pvStack_c;
    *(undefined4 *)(in_ECX + 0x34) = 0xffffffff;
    iVar1 = FUN_0061a5a0(0x24);
    uStack_4 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_0061dc10(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x24),
                           *(undefined4 *)(in_ECX + 0x20));
      ExceptionList = pvStack_18;
      return uVar2;
    }
  }
  else if (param_1 == 0x516) {
    *(undefined4 *)(in_ECX + 0x34) = 0xffffffff;
  }
  ExceptionList = pvStack_c;
  return 0;
}

