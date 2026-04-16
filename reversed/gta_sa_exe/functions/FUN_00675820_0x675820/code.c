/*
 * Decompiled function
 * Entry address: 0x675820
 * Signature: undefined FUN_00675820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

undefined4 * FUN_00675820(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00845c5b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar4 = (undefined4 *)FUN_0061a5a0(0x18);
  uStack_4 = 0;
  puVar5 = (undefined4 *)0x0;
  if (puVar4 != (undefined4 *)0x0) {
    uVar1 = *(undefined1 *)(in_ECX + 0x14);
    uVar2 = *(undefined4 *)(in_ECX + 0x10);
    uVar3 = *(undefined4 *)(in_ECX + 0xc);
    FUN_0061a3b0();
    puVar4[4] = uVar2;
    *(undefined1 *)(puVar4 + 5) = uVar1;
    *puVar4 = &PTR_FUN_008702bc;
    puVar4[3] = uVar3;
    puVar5 = puVar4;
  }
  ExceptionList = pvStack_c;
  return puVar5;
}

