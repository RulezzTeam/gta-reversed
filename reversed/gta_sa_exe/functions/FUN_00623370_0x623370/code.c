/*
 * Decompiled function
 * Entry address: 0x623370
 * Signature: undefined FUN_00623370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_00623370(void)

{
  int iVar1;
  int in_ECX;
  byte bVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083fb3b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x38);
  uStack_4 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00620e30(*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x28),
                         *(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18),
                         *(undefined4 *)(in_ECX + 0x1c),(int)*(char *)(in_ECX + 0x20));
  }
  bVar2 = *(byte *)(iVar1 + 0xc) ^ (*(byte *)(iVar1 + 0xc) ^ *(byte *)(in_ECX + 0xc)) & 0x10;
  *(byte *)(iVar1 + 0xc) = bVar2;
  *(byte *)(iVar1 + 0xc) = (*(byte *)(in_ECX + 0xc) ^ bVar2) & 0x20 ^ bVar2;
  ExceptionList = pvStack_c;
  return;
}

