/*
 * Decompiled function
 * Entry address: 0x6a29c0
 * Signature: undefined FUN_006a29c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059bcf0 @ 0x59bcf0 | (global)
 * CALLEE: FUN_005433b0 @ 0x5433b0 | (global)
 * CALLEE: FUN_00542dd0 @ 0x542dd0 | (global)
 * CALLEE: FUN_00542e20 @ 0x542e20 | (global)
 * CALLEE: FUN_0054d920 @ 0x54d920 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: char | char
 * TYPE: ushort | ushort
 * TYPE: byte | byte
 */

void FUN_006a29c0(char param_1)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  int in_ECX;
  undefined1 auStack_54 [72];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00847ec8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0059bcf0(*(undefined4 *)(in_ECX + 0x14));
  uStack_4 = 0;
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xffffffef;
  FUN_005433b0();
  *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) & 0xffff6fff;
  *(undefined4 *)(in_ECX + 0xd4) = 0;
  *(undefined4 *)(in_ECX + 0x7d4) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x7d8) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x7dc) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x7e0) = 0x3f800000;
  if (param_1 == '\0') {
    bVar1 = *(byte *)(in_ECX + 0x1c);
    *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xfffffffe;
    FUN_0054d920();
    *(uint *)(in_ECX + 0x1c) =
         *(uint *)(in_ECX + 0x1c) ^ ((uint)(bVar1 & 1) ^ *(uint *)(in_ECX + 0x1c)) & 1;
  }
  else {
    FUN_00542dd0();
    FUN_00542e20();
    cVar3 = FUN_0054d920();
    uVar2 = 0;
    while ((cVar3 != '\0' && (uVar2 < 5))) {
      FUN_0059bbc0(auStack_54);
      FUN_00542dd0();
      FUN_00542e20();
      cVar3 = FUN_0054d920();
      uVar2 = uVar2 + 1;
    }
  }
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xffffffef | 0x20;
  uStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return;
}

