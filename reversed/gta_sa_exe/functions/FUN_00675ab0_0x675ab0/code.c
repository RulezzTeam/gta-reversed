/*
 * Decompiled function
 * Entry address: 0x675ab0
 * Signature: undefined FUN_00675ab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 * FUN_00675ab0(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00845c9b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar5 = (undefined4 *)FUN_0061a5a0(0x1c);
  uStack_4 = 0;
  puVar6 = (undefined4 *)0x0;
  if (puVar5 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(in_ECX + 0x10);
    uVar1 = *(undefined1 *)(in_ECX + 0x18);
    uVar3 = *(undefined4 *)(in_ECX + 0x14);
    uVar4 = *(undefined4 *)(in_ECX + 0xc);
    FUN_0061a3b0();
    puVar5[5] = uVar3;
    *(undefined1 *)(puVar5 + 6) = uVar1;
    *puVar5 = &PTR_FUN_008702e8;
    puVar5[3] = uVar4;
    puVar5[4] = uVar2;
    puVar6 = puVar5;
  }
  ExceptionList = pvStack_c;
  return puVar6;
}

