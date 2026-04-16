/*
 * Decompiled function
 * Entry address: 0x65ecb0
 * Signature: undefined FUN_0065ecb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0065eaa0 @ 0x65eaa0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_0065ecb0(void)

{
  int iVar1;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084442b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x4c);
  uStack_4 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0065eaa0(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),
                         *(undefined1 *)(in_ECX + 0x3c),*(undefined4 *)(in_ECX + 0x20),
                         *(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),
                         *(undefined4 *)(in_ECX + 0x38));
  }
  *(byte *)(iVar1 + 0x3d) =
       *(byte *)(iVar1 + 0x3d) ^ (*(byte *)(in_ECX + 0x3d) ^ *(byte *)(iVar1 + 0x3d)) & 4;
  ExceptionList = pvStack_c;
  return;
}

