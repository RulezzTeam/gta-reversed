/*
 * Decompiled function
 * Entry address: 0x4bc150
 * Signature: undefined FUN_004bc150(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_004bc150(void)

{
  undefined4 *puVar1;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083afbb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_0061a5a0(0x20);
  uStack_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0062f310(0,1,0,0x41000000);
    *puVar1 = &PTR_FUN_0085b8dc;
    *(undefined4 **)(in_ECX + 0x24) = puVar1;
    ExceptionList = pvStack_c;
    return;
  }
  *(undefined4 *)(in_ECX + 0x24) = 0;
  ExceptionList = pvStack_c;
  return;
}

