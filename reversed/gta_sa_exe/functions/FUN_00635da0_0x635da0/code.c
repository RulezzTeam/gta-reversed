/*
 * Decompiled function
 * Entry address: 0x635da0
 * Signature: undefined FUN_00635da0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0062faf0 @ 0x62faf0 | (global)
 * CALLEE: FUN_0062fa00 @ 0x62fa00 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_00635da0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00840b06;
  pvStack_c = ExceptionList;
  if (*(int *)(in_ECX + 0x10) == 0) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x28);
    uStack_4 = 1;
    if (iVar1 != 0) {
      uVar2 = FUN_0062fa00(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc),
                           *(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x1c));
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  else {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x28);
    uStack_4 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_0062faf0(*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x14),
                           *(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x1c));
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

