/*
 * Decompiled function
 * Entry address: 0x63ba00
 * Signature: undefined FUN_0063ba00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0064e550 @ 0x64e550 | (global)
 * CALLEE: FUN_006d3020 @ 0x6d3020 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 */

void FUN_0063ba00(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined1 uVar3;
  char cVar4;
  int in_ECX;
  
  uVar3 = FUN_0064e550(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),1);
  *(undefined1 *)(in_ECX + 0x20) = uVar3;
  FUN_006d3020(uVar3);
  *(undefined1 *)(in_ECX + 0x21) = 1;
  pcVar1 = (char *)(*(int *)(in_ECX + 0xc) + 0x485);
  *pcVar1 = *pcVar1 + '\x01';
  if (*(int *)(*(int *)(in_ECX + 0xc) + 0x460) != 0) {
    cVar4 = FUN_005df8f0();
    if (((cVar4 == '\0') && (param_1 == *(int *)(*(int *)(in_ECX + 0xc) + 0x460))) &&
       (*(char *)(in_ECX + 0x18) != '\0')) {
      *(undefined1 *)(*(int *)(in_ECX + 0xc) + 0x3d0) = 0;
      *(undefined1 *)(*(int *)(in_ECX + 0xc) + 0x3ba) = 0;
    }
  }
  cVar4 = FUN_005df8f0();
  if ((cVar4 != '\0') && (iVar2 = *(int *)(in_ECX + 0xc), param_1 == *(int *)(iVar2 + 0x460))) {
    *(byte *)(iVar2 + 0x36) = *(byte *)(iVar2 + 0x36) & 7 | 0x48;
  }
  return;
}

