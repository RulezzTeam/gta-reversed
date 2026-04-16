/*
 * Decompiled function
 * Entry address: 0x62f1d0
 * Signature: undefined FUN_0062f1d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 * FUN_0062f1d0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008402fb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_0061a5a0(0x34);
  uStack_4 = 0;
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0063b8c0(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),
                 *(undefined4 *)(in_ECX + 0x14),0,1);
    *puVar1 = &PTR_FUN_0086dd00;
    *(undefined1 *)((int)puVar1 + 0x1a) = 1;
    puVar2 = puVar1;
  }
  ExceptionList = pvStack_c;
  return puVar2;
}

