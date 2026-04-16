/*
 * Decompiled function
 * Entry address: 0x66ce10
 * Signature: undefined FUN_0066ce10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00668790 @ 0x668790 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 * FUN_0066ce10(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084538b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_0061a5a0(0x38);
  uStack_4 = 0;
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00668790(*(undefined4 *)(in_ECX + 0xc),in_ECX + 0x20,*(undefined4 *)(in_ECX + 0x10),
                 *(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18),
                 *(undefined4 *)(in_ECX + 0x1c),*(undefined4 *)(in_ECX + 0x2c),
                 *(undefined4 *)(in_ECX + 0x30));
    *puVar1 = &PTR_FUN_0086fe2c;
    puVar2 = puVar1;
  }
  ExceptionList = pvStack_c;
  return puVar2;
}

