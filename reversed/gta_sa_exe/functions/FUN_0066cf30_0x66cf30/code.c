/*
 * Decompiled function
 * Entry address: 0x66cf30
 * Signature: undefined FUN_0066cf30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00668120 @ 0x668120 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 * FUN_0066cf30(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008453cb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar2 = (undefined4 *)FUN_0061a5a0(0x38);
  uStack_4 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(in_ECX + 0x28);
    FUN_00668120(*(undefined4 *)(in_ECX + 0xc),in_ECX + 0x10,*(undefined4 *)(in_ECX + 0x1c),
                 *(undefined4 *)(in_ECX + 0x20),0,0);
    puVar2[10] = uVar1;
    *puVar2 = &PTR_FUN_0086fdd4;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    *(undefined1 *)(puVar2 + 0xd) = 0;
    *(undefined1 *)((int)puVar2 + 0x35) = 0;
    ExceptionList = pvStack_c;
    return puVar2;
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

