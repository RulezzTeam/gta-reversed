/*
 * Decompiled function
 * Entry address: 0x63ab90
 * Signature: undefined FUN_0063ab90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0064e550 @ 0x64e550 | (global)
 * CALLEE: FUN_006d3000 @ 0x6d3000 | (global)
 * TYPE: byte | byte
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_0063ab90(void)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  int in_ECX;
  
  uVar3 = FUN_0064e550(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14),1);
  FUN_006d3000(uVar3);
  *(char *)(in_ECX + 0x44) = (char)uVar3;
  *(undefined1 *)(in_ECX + 0x28) = 1;
  pcVar1 = (char *)(*(int *)(in_ECX + 0xc) + 0x485);
  *pcVar1 = *pcVar1 + '\x01';
  if (*(int *)(in_ECX + 0x18) != 0) {
    bVar2 = FUN_0064e550(*(undefined4 *)(in_ECX + 0xc),*(int *)(in_ECX + 0x18),1);
    if (bVar2 != uVar3) {
      FUN_006d3000(bVar2);
      *(byte *)(in_ECX + 0x44) = *(byte *)(in_ECX + 0x44) | bVar2;
    }
  }
  return;
}

