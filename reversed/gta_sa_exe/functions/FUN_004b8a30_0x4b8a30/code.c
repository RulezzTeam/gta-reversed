/*
 * Decompiled function
 * Entry address: 0x4b8a30
 * Signature: undefined FUN_004b8a30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063cc30 @ 0x63cc30 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 * FUN_004b8a30(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083a87b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_0061a5a0(0x2c);
  uStack_4 = 0;
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0063cc30(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x24),0x36,3,0x42200000);
    *puVar1 = &PTR_FUN_0085b994;
    puVar2 = puVar1;
  }
  ExceptionList = pvStack_c;
  return puVar2;
}

