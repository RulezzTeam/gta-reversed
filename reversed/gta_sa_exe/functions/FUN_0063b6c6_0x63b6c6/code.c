/*
 * Decompiled function
 * Entry address: 0x63b6c6
 * Signature: undefined FUN_0063b6c6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00649090 @ 0x649090 | (global)
 * CALLEE: FUN_006470e0 @ 0x6470e0 | (global)
 * CALLEE: FUN_00649210 @ 0x649210 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0063b6c6(int param_1)

{
  void *in_EAX;
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008415c1;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  if (param_1 < 0x340) {
    if (param_1 == 0x33f) {
      iVar1 = FUN_0061a5a0(0x10);
      uStack_4 = 2;
      if (iVar1 != 0) {
        uVar2 = FUN_00649210(*(undefined4 *)(in_ECX + 0xc));
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0x32c) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x1c);
      uStack_4 = 0;
      if (iVar1 != 0) {
        uVar2 = FUN_006470e0(*(undefined4 *)(in_ECX + 0xc),0);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0x33e) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x24);
      uStack_4 = 1;
      if (iVar1 != 0) {
        uVar2 = FUN_00649090(*(undefined4 *)(in_ECX + 0xc));
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

