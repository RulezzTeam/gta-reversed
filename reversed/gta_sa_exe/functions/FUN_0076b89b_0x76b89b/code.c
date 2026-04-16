/*
 * Decompiled function
 * Entry address: 0x76b89b
 * Signature: undefined FUN_0076b89b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076e390 @ 0x76e390 | (global)
 * CALLEE: FUN_0076e3fd @ 0x76e3fd | (global)
 * CALLEE: FUN_00825a79 @ 0x825a79 | (global)
 * CALLEE: __strdup @ 0x82514c | (global)
 * CALLEE: __controlfp @ 0x825136 | (global)
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_0076b89b(void)

{
  char *pcVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  char *pcVar4;
  bool bVar5;
  
  FUN_0076e390();
  FUN_0076e3fd();
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 1;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 1;
  *(undefined4 *)(in_ECX + 0x38) = 1;
  *(undefined4 *)(in_ECX + 0x3c) = 1;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 1;
  pcVar1 = (char *)FUN_00825a79(4,0);
  pcVar1 = __strdup(pcVar1);
  *(char **)(in_ECX + 0x84) = pcVar1;
  if (pcVar1 != (char *)0x0) {
    iVar3 = 2;
    bVar5 = true;
    pcVar4 = "C";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar5 = *pcVar1 == *pcVar4;
      pcVar1 = pcVar1 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (bVar5) goto LAB_0076b91b;
  }
  FUN_00825a79(4,&DAT_00877778);
LAB_0076b91b:
  uVar2 = __controlfp(0,0);
  *(uint *)(in_ECX + 0x88) = uVar2;
  __controlfp(0x10000,0x30000);
  return;
}

