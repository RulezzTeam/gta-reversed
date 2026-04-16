/*
 * Decompiled function
 * Entry address: 0x64a5f6
 * Signature: undefined FUN_0064a5f6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00646b70 @ 0x646b70 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: thunk_FUN_01562630 @ 0x48e750 | (global)
 * CALLEE: FUN_00646d70 @ 0x646d70 | (global)
 * CALLEE: FUN_00671510 @ 0x671510 | (global)
 * CALLEE: FUN_00667cd0 @ 0x667cd0 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_0064a5f6(int param_1,int param_2)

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
  puStack_8 = &LAB_00842fd2;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  if (param_1 < 0x33d) {
    if (param_1 == 0x33c) {
      ExceptionList = &pvStack_c;
      *(uint *)(param_2 + 0x474) = *(uint *)(param_2 + 0x474) | 8;
      iVar1 = FUN_0061a5a0(0x10);
      uStack_4 = 4;
      if (iVar1 != 0) {
        uVar2 = FUN_00646d70(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x34),
                             in_ECX + 0x38,*(undefined4 *)(in_ECX + 0x10));
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0xca) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x18);
      uStack_4 = 5;
      if (iVar1 != 0) {
        uVar2 = thunk_FUN_01562630(1);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0xcb) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x20);
      uStack_4 = 2;
      if (iVar1 != 0) {
        uVar2 = FUN_0062f310(1,0,0,0x41000000);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0x32a) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x14);
      uStack_4 = 3;
      if (iVar1 != 0) {
        uVar2 = FUN_00646b70(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x34),0);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
  }
  else if (param_1 == 900) {
    ExceptionList = &pvStack_c;
    *(uint *)(param_2 + 0x474) = *(uint *)(param_2 + 0x474) | 8;
    iVar1 = FUN_0061a5a0(0x30);
    uStack_4 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_00667cd0(*(undefined4 *)(in_ECX + 0x10),in_ECX + 0x38,
                           *(undefined4 *)(in_ECX + 0x18),1,0);
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  else if (param_1 == 0x389) {
    iVar1 = FUN_0061a5a0(0x3c);
    uStack_4 = 1;
    if (iVar1 != 0) {
      pvVar3 = *(void **)(in_ECX + 0x4c);
      uVar2 = FUN_00671510(*(undefined4 *)(in_ECX + 0x10),pvVar3,0,0x3f000000,0x40a00000,0,0,0);
      ExceptionList = pvVar3;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

