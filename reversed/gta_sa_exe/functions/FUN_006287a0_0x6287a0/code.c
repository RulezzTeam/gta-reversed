/*
 * Decompiled function
 * Entry address: 0x6287a0
 * Signature: undefined FUN_006287a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00621d10 @ 0x621d10 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_00621f50 @ 0x621f50 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_006287a0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ff01;
  pvStack_c = ExceptionList;
  if (param_1 < 0x3ee) {
    if (param_1 == 0x3ed) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(100);
      uStack_4 = 2;
      if (iVar1 != 0) {
        uVar2 = FUN_00621f50(*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x14),
                             *(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x1c));
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0x2c0) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x34);
      uStack_4 = 0;
      if (iVar1 != 0) {
        uVar2 = FUN_0063b8c0(*(undefined4 *)(param_2 + 0x58c),0,0,1,0);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 0x3ec) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x34);
      uStack_4 = 1;
      if (iVar1 != 0) {
        uVar2 = FUN_00621d10(*(undefined4 *)(in_ECX + 0x10));
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

