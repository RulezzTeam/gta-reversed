/*
 * Decompiled function
 * Entry address: 0x664af0
 * Signature: undefined FUN_00664af0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00661dc0 @ 0x661dc0 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00664af0(void)

{
  int iVar1;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00844c1b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x58);
  uStack_4 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00661dc0(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),
                         *(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18),
                         *(undefined4 *)(in_ECX + 0x1c),*(undefined4 *)(in_ECX + 0x24),
                         *(byte *)(in_ECX + 0x54) & 1,1);
  }
  *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(in_ECX + 0x44);
  *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(in_ECX + 0x48);
  *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(in_ECX + 0x4c);
  *(undefined4 *)(iVar1 + 0x50) = *(undefined4 *)(in_ECX + 0x50);
  *(byte *)(iVar1 + 0x54) =
       *(byte *)(iVar1 + 0x54) ^ (*(byte *)(in_ECX + 0x54) ^ *(byte *)(iVar1 + 0x54)) & 8;
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(in_ECX + 0x20);
  *(undefined4 *)(iVar1 + 0x50) = *(undefined4 *)(in_ECX + 0x50);
  ExceptionList = pvStack_c;
  return;
}

