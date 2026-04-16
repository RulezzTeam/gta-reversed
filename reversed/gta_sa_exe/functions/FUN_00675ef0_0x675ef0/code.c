/*
 * Decompiled function
 * Entry address: 0x675ef0
 * Signature: undefined FUN_00675ef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00675e20 @ 0x675e20 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_00675ef0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00845d3b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x30);
  uStack_4 = 0;
  if (iVar1 != 0) {
    pvVar3 = (void *)(uint)*(byte *)(in_ECX + 0x10);
    uVar2 = FUN_00675e20(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc),pvVar3,
                         *(undefined1 *)(in_ECX + 0x11));
    ExceptionList = pvVar3;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

