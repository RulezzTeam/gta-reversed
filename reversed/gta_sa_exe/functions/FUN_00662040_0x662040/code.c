/*
 * Decompiled function
 * Entry address: 0x662040
 * Signature: undefined FUN_00662040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006679c0 @ 0x6679c0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 * FUN_00662040(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008449ab;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar2 = (undefined4 *)FUN_0061a5a0(0x24);
  uStack_4 = 0;
  puVar3 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    uStack_18 = *(undefined4 *)(in_ECX + 0xc);
    uStack_14 = *(undefined4 *)(in_ECX + 0x10);
    uStack_10 = *(undefined4 *)(in_ECX + 0x14);
    uVar1 = *(undefined4 *)(in_ECX + 0x20);
    FUN_006679c0(4,&uStack_18,*(undefined4 *)(in_ECX + 0x18));
    puVar2[8] = uVar1;
    *puVar2 = &PTR_FUN_0086f964;
    puVar3 = puVar2;
  }
  ExceptionList = pvStack_c;
  return puVar3;
}

