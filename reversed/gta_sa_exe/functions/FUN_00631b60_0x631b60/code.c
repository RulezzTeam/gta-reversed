/*
 * Decompiled function
 * Entry address: 0x631b60
 * Signature: undefined FUN_00631b60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00667e20 @ 0x667e20 | (global)
 * CALLEE: FUN_0061a8b0 @ 0x61a8b0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

undefined4 FUN_00631b60(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00840586;
  pvStack_c = ExceptionList;
  if (param_1 == 400) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x20);
    uStack_4 = 1;
    if (iVar1 != 0) {
      uVar2 = FUN_0061a8b0(*(undefined4 *)(param_2 + 0x4d4),4,0x40800000,0);
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  else if (param_1 == 0x386) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x18);
    uStack_4 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_00667e20(*(undefined4 *)(in_ECX + 0x10),0x3f000000,0x3e4ccccd);
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

