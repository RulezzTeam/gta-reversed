/*
 * Decompiled function
 * Entry address: 0x662290
 * Signature: undefined FUN_00662290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 * FUN_00662290(void)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00844a4b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar2 = (undefined4 *)FUN_0061a5a0(0x14);
  uStack_4 = 0;
  puVar3 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined1 *)(in_ECX + 0xc);
    FUN_0061a3b0();
    *(undefined1 *)(puVar2 + 3) = uVar1;
    *puVar2 = &PTR_FUN_0086fb5c;
    *(undefined1 *)((int)puVar2 + 0xd) = 0;
    puVar3 = puVar2;
  }
  ExceptionList = pvStack_c;
  return puVar3;
}

