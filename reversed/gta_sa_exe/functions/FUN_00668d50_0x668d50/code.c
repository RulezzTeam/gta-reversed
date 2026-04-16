/*
 * Decompiled function
 * Entry address: 0x668d50
 * Signature: undefined FUN_00668d50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00667cd0 @ 0x667cd0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_00667e20 @ 0x667e20 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

undefined4 FUN_00668d50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00844f81;
  pvStack_c = ExceptionList;
  if (param_1 < 0x387) {
    if (param_1 == 0x386) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x18);
      uStack_4 = 2;
      if (iVar1 != 0) {
        uVar2 = FUN_00667e20(*(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x24),
                             *(undefined4 *)(in_ECX + 0x28));
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0xcb) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x20);
      uStack_4 = 1;
      if (iVar1 != 0) {
        uVar2 = FUN_0062f310(0,0,0,0x41000000);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 900) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x30);
      uStack_4 = 0;
      if (iVar1 != 0) {
        uVar2 = FUN_00667cd0(*(undefined4 *)(in_ECX + 0xc),in_ECX + 0x10,
                             *(undefined4 *)(in_ECX + 0x1c),0,0);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

