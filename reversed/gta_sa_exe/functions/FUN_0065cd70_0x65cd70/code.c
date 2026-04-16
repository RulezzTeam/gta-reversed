/*
 * Decompiled function
 * Entry address: 0x65cd70
 * Signature: undefined FUN_0065cd70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0066f450 @ 0x66f450 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 * FUN_0065cd70(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084414b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_0061a5a0(0x28);
  uStack_4 = 0;
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0066f450(*(undefined4 *)(in_ECX + 0xc),*(undefined1 *)(in_ECX + 0x10),0,0x3f000000);
    *puVar1 = &PTR_FUN_0086f690;
    puVar2 = puVar1;
  }
  ExceptionList = pvStack_c;
  return puVar2;
}

