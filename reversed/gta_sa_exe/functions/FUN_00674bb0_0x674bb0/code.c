/*
 * Decompiled function
 * Entry address: 0x674bb0
 * Signature: undefined FUN_00674bb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00674930 @ 0x674930 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

undefined4 FUN_00674bb0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00845b3b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x30);
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00674930((int)*(short *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x1c),
                         (int)*(short *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14),
                         *(undefined4 *)(in_ECX + 0x18));
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

