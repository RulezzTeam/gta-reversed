/*
 * Decompiled function
 * Entry address: 0x628da0
 * Signature: undefined FUN_00628da0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00668120 @ 0x668120 | (global)
 * CALLEE: thunk_FUN_01562630 @ 0x48e750 | (global)
 * CALLEE: thunk_FUN_0156e100 @ 0x46ac10 | (global)
 * CALLEE: FUN_005e6580 @ 0x5e6580 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_0061f8b0 @ 0x61f8b0 | (global)
 * CALLEE: FUN_0061f3f0 @ 0x61f3f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_00628da0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ff87;
  pvStack_c = ExceptionList;
  if (param_1 < 0x38c) {
    if (param_1 == 0x38b) {
      ExceptionList = &pvStack_c;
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
      ExceptionList = &pvStack_c;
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
      iVar1 = FUN_0061a5a0(0x28);
      uStack_4 = 3;
      if (iVar1 != 0) {
        uVar2 = FUN_00668120(6,in_ECX + 0x20,0x3f000000,0x40000000,0,0);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
  }
  else if (param_1 == 0x3fc) {
    uVar2 = *(undefined4 *)(*(char *)(param_2 + 0x718) * 0x1c + 0x5a0 + param_2);
    ExceptionList = &pvStack_c;
    uVar3 = FUN_005e6580();
    iVar1 = FUN_00743c60(uVar2,uVar3);
    if ((*(uint *)(iVar1 + 0x18) >> 8 & 1) == 0) {
      iVar1 = FUN_0061a5a0(0x3c);
      uStack_4 = 1;
      if (iVar1 != 0) {
        uVar2 = FUN_0061f3f0(*(undefined4 *)(in_ECX + 0x10),0,0,3,5,5000);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else {
      iVar1 = FUN_0061a5a0(0x1c);
      uStack_4 = 0;
      if (iVar1 != 0) {
        uVar2 = FUN_0061f8b0(*(undefined4 *)(in_ECX + 0x10),0);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

