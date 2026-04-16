/*
 * Decompiled function
 * Entry address: 0x636d60
 * Signature: undefined FUN_00636d60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: void * | void
 */

undefined4 * FUN_00636d60(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00840edb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar3 = (undefined4 *)FUN_0061a5a0(0x14);
  uStack_4 = 0;
  puVar4 = (undefined4 *)0x0;
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined1 *)(in_ECX + 0xc);
    uVar2 = *(undefined4 *)(in_ECX + 0x10);
    FUN_0061a3b0();
    puVar3[4] = uVar2;
    *(undefined1 *)(puVar3 + 3) = uVar1;
    *puVar3 = &PTR_FUN_0086e2b0;
    puVar4 = puVar3;
  }
  ExceptionList = pvStack_c;
  return puVar4;
}

