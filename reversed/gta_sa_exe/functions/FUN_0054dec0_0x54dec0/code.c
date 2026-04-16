/*
 * Decompiled function
 * Entry address: 0x54dec0
 * Signature: undefined FUN_0054dec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059bcf0 @ 0x59bcf0 | (global)
 * CALLEE: FUN_00547b80 @ 0x547b80 | (global)
 * CALLEE: FUN_0054d920 @ 0x54d920 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

undefined1 FUN_0054dec0(char param_1)

{
  byte bVar1;
  int in_ECX;
  undefined4 unaff_EBX;
  undefined1 unaff_retaddr;
  undefined1 auStack_54 [68];
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ca88;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0059bcf0(*(undefined4 *)(in_ECX + 0x14));
  bVar1 = *(byte *)(in_ECX + 0x1c);
  *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) | 0x11000;
  uStack_4 = 0;
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xfffffffe;
  if (((*(byte *)(in_ECX + 0x36) & 7) == 3) && ((char)(*(uint *)(in_ECX + 0x474) >> 8) < '\0')) {
    *(uint *)(in_ECX + 0x474) = *(uint *)(in_ECX + 0x474) & 0xffff7fff;
  }
  if (param_1 != '\0') {
    FUN_00547b80();
  }
  FUN_0054d920();
  *(uint *)(in_ECX + 0x1c) =
       *(uint *)(in_ECX + 0x1c) ^ ((uint)(bVar1 & 1) ^ *(uint *)(in_ECX + 0x1c)) & 1;
  *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) & 0xfffeefff;
  FUN_0059bbc0(auStack_54);
  if ((char)((uint)unaff_EBX >> 0x18) != '\0') {
    *(uint *)(in_ECX + 0x474) = *(uint *)(in_ECX + 0x474) | 0x8000;
  }
  puStack_8 = (undefined1 *)0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_10;
  return unaff_retaddr;
}

