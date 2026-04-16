/*
 * Decompiled function
 * Entry address: 0x629080
 * Signature: undefined FUN_00629080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006402f0 @ 0x6402f0 | (global)
 * CALLEE: FUN_00690b80 @ 0x690b80 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: thunk_FUN_0156e100 @ 0x46ac10 | (global)
 * CALLEE: FUN_0066b890 @ 0x66b890 | (global)
 * CALLEE: FUN_00621c00 @ 0x621c00 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

undefined4 FUN_00629080(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  void *pvVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00840003;
  pvStack_c = ExceptionList;
  iVar2 = *(int *)(in_ECX + 0xc);
  if (iVar2 == 0) {
    return 0;
  }
  if (param_1 < 0x399) {
    if (param_1 == 0x398) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x28);
      uStack_4 = 2;
      if (iVar2 == 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      pvVar4 = (void *)0x3f000000;
      uVar3 = FUN_0066b890(*(undefined4 *)(in_ECX + 0xc),0x3f000000,0x3e4ccccd);
      ExceptionList = pvVar4;
      return uVar3;
    }
    if (param_1 < 0x2c1) {
      if (param_1 == 0x2c0) {
        ExceptionList = &pvStack_c;
        iVar2 = FUN_0061a5a0(0x34);
        uStack_4 = 1;
        if (iVar2 == 0) {
          ExceptionList = pvStack_c;
          return 0;
        }
        uVar3 = FUN_0063b8c0(*(undefined4 *)(param_2 + 0x58c),0,0,1,0);
        ExceptionList = pvStack_c;
        return uVar3;
      }
      if (param_1 == 0x12e) {
        ExceptionList = &pvStack_c;
        iVar2 = FUN_0061a5a0(0x10);
        uStack_4 = 3;
        if (iVar2 == 0) {
          ExceptionList = pvStack_c;
          return 0;
        }
        uVar3 = FUN_00690b80();
        ExceptionList = pvStack_c;
        return uVar3;
      }
      if (param_1 != 0x2bd) {
        return 0;
      }
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x50);
      uStack_4 = 8;
      if (iVar2 == 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      uVar3 = FUN_006402f0(*(undefined4 *)(param_2 + 0x58c));
      ExceptionList = pvStack_c;
      return uVar3;
    }
    if (param_1 != 0x38b) {
      return 0;
    }
    if (*(int *)(iVar2 + 0x58c) != 0) {
      fVar1 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(*(int *)(iVar2 + 0x58c) + 0x22)] + 0x14
                                 ) + 0x24);
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x4c);
      uStack_4 = 4;
      if (iVar2 == 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      uVar3 = thunk_FUN_0156e100(*(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x58c),20000,1000,
                                 fVar1 + 1.0,0x40000000,0x40000000,1,1);
      ExceptionList = pvStack_c;
      return uVar3;
    }
    ExceptionList = &pvStack_c;
    iVar2 = FUN_0061a5a0(0x38);
    uStack_4 = 5;
  }
  else {
    if (param_1 == 1000) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x38);
      uStack_4 = 0;
      if (iVar2 == 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      uVar3 = FUN_00620e30(*(undefined4 *)(in_ECX + 0xc),0xffffffff,0,0,0,1);
      ExceptionList = pvStack_c;
      return uVar3;
    }
    if (param_1 != 0x3eb) {
      return 0;
    }
    if (*(int *)(iVar2 + 0x58c) != 0) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x20);
      uStack_4 = 6;
      if (iVar2 == 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      uVar3 = FUN_00621c00(*(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x58c),0,0,0);
      ExceptionList = pvStack_c;
      return uVar3;
    }
    ExceptionList = &pvStack_c;
    iVar2 = FUN_0061a5a0(0x38);
    uStack_4 = 7;
  }
  if (iVar2 == 0) {
    ExceptionList = pvStack_c;
    return 0;
  }
  uVar3 = FUN_00620e30(*(undefined4 *)(in_ECX + 0xc),0xffffffff,0,0,0,1);
  ExceptionList = pvStack_c;
  return uVar3;
}

