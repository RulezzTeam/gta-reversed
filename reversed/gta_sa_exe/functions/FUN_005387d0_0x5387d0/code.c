/*
 * Decompiled function
 * Entry address: 0x5387d0
 * Signature: undefined FUN_005387d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00836f1e @ 0x836f1e | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined2 * | undefined2
 * TYPE: uint | uint
 */

void FUN_005387d0(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  undefined2 *puVar7;
  
  iVar2 = 0;
  do {
    pcVar3 = &DAT_00b71ae0 + iVar2;
    *(char *)((int)&lpString_00b71a60 + iVar2) = *pcVar3;
    iVar2 = iVar2 + 1;
  } while (*pcVar3 != '\0');
  pcVar3 = param_1;
  if (*param_1 != '\0') {
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    uVar4 = (int)pcVar3 - (int)param_1;
    pcVar3 = (char *)0xb71a5f;
    do {
      pcVar6 = pcVar3 + 1;
      pcVar3 = pcVar3 + 1;
    } while (*pcVar6 != '\0');
    pcVar6 = param_1;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar3 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar3 = pcVar3 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar3 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar3 = pcVar3 + 1;
    }
    do {
      pcVar3 = param_1;
      param_1 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    if (pcVar3[-1] != '\\') {
      puVar7 = (undefined2 *)0xb71a5f;
      do {
        pcVar3 = (char *)((int)puVar7 + 1);
        puVar7 = (undefined2 *)((int)puVar7 + 1);
      } while (*pcVar3 != '\0');
      *puVar7 = 0x5c;
    }
  }
  FUN_00836f1e();
  return;
}

