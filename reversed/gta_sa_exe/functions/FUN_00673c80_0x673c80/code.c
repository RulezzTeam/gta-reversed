/*
 * Decompiled function
 * Entry address: 0x673c80
 * Signature: undefined FUN_00673c80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: thunk_FUN_0156b180 @ 0x48e4f0 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

undefined4 * FUN_00673c80(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084595b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_0061a5a0(0x3c);
  uStack_4 = 0;
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    thunk_FUN_0156b180(*(undefined4 *)(in_ECX + 0xc),*(undefined1 *)(in_ECX + 0x10),
                       *(byte *)(in_ECX + 0x24) & 1);
    *puVar1 = &PTR_FUN_00870148;
    puVar1[0xe] = 0;
    puVar2 = puVar1;
  }
  ExceptionList = pvStack_c;
  return puVar2;
}

