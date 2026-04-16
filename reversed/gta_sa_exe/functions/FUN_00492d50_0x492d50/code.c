/*
 * Decompiled function
 * Entry address: 0x492d50
 * Signature: undefined FUN_00492d50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 * FUN_00492d50(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00838a6b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar4 = (undefined4 *)FUN_0061a5a0(0xc);
  uStack_4 = 0;
  puVar5 = (undefined4 *)0x0;
  if (puVar4 != (undefined4 *)0x0) {
    uVar1 = *(undefined1 *)(in_ECX + 8);
    uVar2 = *(undefined1 *)(in_ECX + 9);
    uVar3 = *(undefined1 *)(in_ECX + 10);
    FUN_0061a390();
    *(undefined1 *)((int)puVar4 + 9) = uVar2;
    *(undefined1 *)((int)puVar4 + 10) = uVar3;
    *puVar4 = &PTR_FUN_0085a334;
    *(undefined1 *)(puVar4 + 2) = uVar1;
    puVar5 = puVar4;
  }
  ExceptionList = pvStack_c;
  return puVar5;
}

