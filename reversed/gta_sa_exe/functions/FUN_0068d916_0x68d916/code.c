/*
 * Decompiled function
 * Entry address: 0x68d916
 * Signature: undefined FUN_0068d916(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: thunk_FUN_01562470 @ 0x48df30 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: thunk_FUN_0156e100 @ 0x46ac10 | (global)
 * CALLEE: FUN_0068b990 @ 0x68b990 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_0068d916(int param_1,int param_2)

{
  void *in_EAX;
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *unaff_ESI;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084701c;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  if (param_1 < 0x38c) {
    if (param_1 == 0x38b) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x4c);
      uStack_4 = 2;
      if (iVar1 != 0) {
        uVar2 = thunk_FUN_0156e100(*(int *)(param_2 + 0x58c),50000,1000,
                                   *(float *)(*(int *)((&DAT_00a9b0c8)
                                                       [*(short *)(*(int *)(param_2 + 0x58c) + 0x22)
                                                       ] + 0x14) + 0x24) + 1.0,0x40000000,0x40000000
                                   ,1,1);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0xcb) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x20);
      uStack_4 = 3;
      if (iVar1 != 0) {
        uVar2 = FUN_0062f310(0,0,0,0x41000000);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0x1a5) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x20);
      uStack_4 = 1;
      if (iVar1 != 0) {
        uVar2 = thunk_FUN_01562470();
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
  }
  else if ((param_1 == 0x44d) && (*(int *)(in_ECX + 0x14) != 0)) {
    iVar1 = FUN_0061a5a0(0x24);
    uStack_4 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_0068b990(*(undefined4 *)(in_ECX + 0x14));
      ExceptionList = unaff_ESI;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

