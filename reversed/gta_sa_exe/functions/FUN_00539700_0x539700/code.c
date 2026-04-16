/*
 * Decompiled function
 * Entry address: 0x539700
 * Signature: undefined FUN_00539700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005393f0 @ 0x5393f0 | (global)
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: int | int
 */

void FUN_00539700(short param_1)

{
  byte *pbVar1;
  byte bVar2;
  int in_ECX;
  
  pbVar1 = (byte *)(in_ECX + param_1 * 0x28);
  bVar2 = *pbVar1;
  if ((bVar2 & 2) != 0) {
    *pbVar1 = bVar2 & 0xfd;
    FUN_005393f0();
  }
  return;
}

