/*
 * Decompiled function
 * Entry address: 0x4b6c40
 * Signature: undefined FUN_004b6c40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b5570 @ 0x4b5570 | (global)
 * CALLEE: FUN_004ac990 @ 0x4ac990 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

undefined4 FUN_004b6c40(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083a3db;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_004b5570();
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_004ac990(*(undefined2 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),
                         *(undefined4 *)(in_ECX + 0x14),in_ECX + 0x18,in_ECX + 0x24,
                         (int)*(short *)(in_ECX + 0x30),(int)*(short *)(in_ECX + 0x32));
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

