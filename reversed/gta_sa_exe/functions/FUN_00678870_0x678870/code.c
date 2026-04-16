/*
 * Decompiled function
 * Entry address: 0x678870
 * Signature: undefined FUN_00678870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

undefined4 * FUN_00678870(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00845f6b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar4 = (undefined4 *)FUN_0061a5a0(0x20);
  uStack_4 = 0;
  puVar5 = (undefined4 *)0x0;
  if (puVar4 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(in_ECX + 0x10);
    uVar2 = *(undefined4 *)(in_ECX + 0x14);
    uVar3 = *(undefined4 *)(in_ECX + 0xc);
    FUN_0061a390();
    puVar4[6] = uVar2;
    puVar4[7] = uVar2;
    puVar4[4] = uVar1;
    *puVar4 = &PTR_FUN_00870430;
    *(undefined1 *)(puVar4 + 2) = 0;
    puVar4[3] = uVar3;
    puVar4[5] = 0;
    puVar5 = puVar4;
  }
  ExceptionList = pvStack_c;
  return puVar5;
}

