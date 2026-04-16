/*
 * Decompiled function
 * Entry address: 0x655c10
 * Signature: undefined FUN_00655c10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00655020 @ 0x655020 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00655c10(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084392b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x54);
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_00655020(*(undefined4 *)(in_ECX + 0xc),in_ECX + 0x10,*(undefined4 *)(in_ECX + 0x1c))
    ;
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

