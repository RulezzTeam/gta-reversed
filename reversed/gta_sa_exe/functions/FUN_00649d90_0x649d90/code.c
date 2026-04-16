/*
 * Decompiled function
 * Entry address: 0x649d90
 * Signature: undefined FUN_00649d90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00646fe0 @ 0x646fe0 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00649d90(void)

{
  int iVar1;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00842d3b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x20);
  uStack_4 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00646fe0(*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x14),
                         *(undefined4 *)(in_ECX + 0x18));
  }
  *(undefined1 *)(iVar1 + 0x1c) = *(undefined1 *)(in_ECX + 0x1c);
  *(undefined1 *)(iVar1 + 0x1d) = *(undefined1 *)(in_ECX + 0x1d);
  *(undefined1 *)(iVar1 + 0x1e) = *(undefined1 *)(in_ECX + 0x1e);
  ExceptionList = pvStack_c;
  return;
}

