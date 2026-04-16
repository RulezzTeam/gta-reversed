/*
 * Decompiled function
 * Entry address: 0x5feda0
 * Signature: undefined FUN_005feda0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b5620 @ 0x4b5620 | (global)
 * CALLEE: FUN_004ac990 @ 0x4ac990 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 * FUN_005feda0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e56b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_004b5620(0x34);
  uStack_4 = 0;
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004ac990(*(undefined2 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),
                 *(undefined4 *)(in_ECX + 0x14),in_ECX + 0x18,in_ECX + 0x24,
                 (int)*(short *)(in_ECX + 0x30),(int)*(short *)(in_ECX + 0x32));
    *puVar1 = &PTR_FUN_0086c970;
    puVar2 = puVar1;
  }
  ExceptionList = pvStack_c;
  return puVar2;
}

