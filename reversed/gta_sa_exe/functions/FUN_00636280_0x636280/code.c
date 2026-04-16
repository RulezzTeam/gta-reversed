/*
 * Decompiled function
 * Entry address: 0x636280
 * Signature: undefined FUN_00636280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: void * | void
 */

undefined4 * FUN_00636280(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00840c1b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar3 = (undefined4 *)FUN_0061a5a0(0x20);
  uStack_4 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined1 *)(in_ECX + 8);
    uVar2 = *(undefined4 *)(in_ECX + 0xc);
    FUN_0061a390();
    puVar3[3] = uVar2;
    puVar3[4] = 0;
    *puVar3 = &PTR_FUN_0086df18;
    *(undefined1 *)(puVar3 + 2) = uVar1;
    puVar3[5] = 0;
    puVar3[6] = 0;
    *(undefined1 *)(puVar3 + 7) = 0;
    *(undefined1 *)((int)puVar3 + 0x1d) = 0;
    ExceptionList = pvStack_c;
    return puVar3;
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

