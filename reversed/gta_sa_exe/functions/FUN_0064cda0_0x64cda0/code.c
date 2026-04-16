/*
 * Decompiled function
 * Entry address: 0x64cda0
 * Signature: undefined FUN_0064cda0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00649160 @ 0x649160 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00668120 @ 0x668120 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

undefined4 FUN_0064cda0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00843166;
  pvStack_c = ExceptionList;
  if (param_1 == 0xcb) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x20);
    uStack_4 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_0062f310(0xffffffff,0,0,0x41000000);
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  else if (param_1 == 0x387) {
    ExceptionList = &pvStack_c;
    FUN_00649160();
    iVar1 = FUN_0061a5a0(0x28);
    uStack_4 = 1;
    if (iVar1 != 0) {
      uVar2 = FUN_00668120(4,in_ECX + 0xc,0x3f000000,0x40000000,0,0);
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

