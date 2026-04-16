/*
 * Decompiled function
 * Entry address: 0x636390
 * Signature: undefined FUN_00636390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 */

undefined4 * FUN_00636390(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00840c5b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar4 = (undefined4 *)FUN_0061a5a0(0x14);
  uStack_4 = 0;
  puVar5 = (undefined4 *)0x0;
  if (puVar4 != (undefined4 *)0x0) {
    uVar1 = *(undefined1 *)(in_ECX + 0x10);
    uVar2 = *(undefined1 *)(in_ECX + 0x11);
    uVar3 = *(undefined4 *)(in_ECX + 0xc);
    FUN_0061a3b0();
    *(undefined1 *)((int)puVar4 + 0x11) = uVar2;
    *puVar4 = &PTR_FUN_0086df60;
    puVar4[3] = uVar3;
    *(undefined1 *)(puVar4 + 4) = uVar1;
    *(undefined1 *)((int)puVar4 + 0x12) = 0;
    puVar5 = puVar4;
  }
  ExceptionList = pvStack_c;
  return puVar5;
}

