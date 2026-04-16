/*
 * Decompiled function
 * Entry address: 0x46f570
 * Signature: undefined FUN_0046f570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063c340 @ 0x63c340 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_0046f570(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008380ab;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar2 = (undefined4 *)FUN_0061a5a0(0x70);
  uStack_4 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(in_ECX + 0x60);
    FUN_0063c340(*(undefined4 *)(in_ECX + 8),0,0);
    puVar2[0x18] = uVar1;
    *puVar2 = &PTR_FUN_00859e50;
    puVar2[0x19] = 0;
    puVar2[0x1a] = 0;
    *(undefined1 *)(puVar2 + 0x1b) = 0;
    *(undefined1 *)((int)puVar2 + 0x6d) = 0;
    ExceptionList = pvStack_c;
    return puVar2;
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

