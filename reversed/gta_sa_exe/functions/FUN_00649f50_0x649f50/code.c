/*
 * Decompiled function
 * Entry address: 0x649f50
 * Signature: undefined FUN_00649f50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006478b0 @ 0x6478b0 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00649f50(void)

{
  int iVar1;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00842dbb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x18);
  uStack_4 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_006478b0(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc),
                         *(undefined1 *)(in_ECX + 0x10));
  }
  *(undefined1 *)(iVar1 + 0x11) = *(undefined1 *)(in_ECX + 0x11);
  *(undefined1 *)(iVar1 + 0x12) = *(undefined1 *)(in_ECX + 0x12);
  *(undefined1 *)(iVar1 + 0x13) = *(undefined1 *)(in_ECX + 0x13);
  *(undefined1 *)(iVar1 + 0x14) = *(undefined1 *)(in_ECX + 0x14);
  *(undefined1 *)(iVar1 + 0x15) = *(undefined1 *)(in_ECX + 0x15);
  ExceptionList = pvStack_c;
  return;
}

