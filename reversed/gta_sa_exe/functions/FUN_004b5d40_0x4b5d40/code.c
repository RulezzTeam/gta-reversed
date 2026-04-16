/*
 * Decompiled function
 * Entry address: 0x4b5d40
 * Signature: undefined FUN_004b5d40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b5570 @ 0x4b5570 | (global)
 * CALLEE: FUN_004b33b0 @ 0x4b33b0 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_004b5d40(void)

{
  int iVar1;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083a37b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_004b5570();
  uStack_4 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004b33b0(in_ECX);
  }
  *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(in_ECX + 0x2c);
  *(byte *)(iVar1 + 0x25) =
       *(byte *)(iVar1 + 0x25) ^ (*(byte *)(in_ECX + 0x25) ^ *(byte *)(iVar1 + 0x25)) & 0x10;
  ExceptionList = pvStack_c;
  return;
}

