/*
 * Decompiled function
 * Entry address: 0x649e00
 * Signature: undefined FUN_00649e00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006470e0 @ 0x6470e0 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00649e00(void)

{
  int iVar1;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00842d5b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x1c);
  uStack_4 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_006470e0(*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x14));
  }
  *(undefined1 *)(iVar1 + 0x18) = *(undefined1 *)(in_ECX + 0x18);
  *(undefined1 *)(iVar1 + 0x19) = *(undefined1 *)(in_ECX + 0x19);
  *(undefined1 *)(iVar1 + 0x1a) = *(undefined1 *)(in_ECX + 0x1a);
  ExceptionList = pvStack_c;
  return;
}

