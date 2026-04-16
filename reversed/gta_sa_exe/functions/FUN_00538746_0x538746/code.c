/*
 * Decompiled function
 * Entry address: 0x538746
 * Signature: undefined FUN_00538746(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00402353 @ 0x402353 | (global)
 * CALLEE: FUN_00836f1e @ 0x836f1e | (global)
 * TYPE: undefined2 * | undefined2
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_00538746(void)

{
  char cVar1;
  int in_EAX;
  char *pcVar2;
  uint uVar3;
  char in_CL;
  uint uVar4;
  int unaff_EBX;
  char *pcVar5;
  char *pcVar6;
  undefined2 *puVar7;
  
  *(char *)((int)&lpString_00b71a60 + in_EAX) = in_CL;
  if (in_CL != '\0') {
    FUN_00402353();
    return;
  }
  pcVar5 = (char *)(unaff_EBX + 1);
  pcVar2 = pcVar5;
  if (*pcVar5 != '\0') {
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    uVar3 = (int)pcVar2 - (int)pcVar5;
    pcVar2 = (char *)0xb71a5f;
    do {
      pcVar6 = pcVar2 + 1;
      pcVar2 = pcVar2 + 1;
    } while (*pcVar6 != '\0');
    pcVar6 = pcVar5;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar2 = pcVar2 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar2 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar2 = pcVar2 + 1;
    }
    pcVar2 = pcVar5;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if (pcVar5[(int)(pcVar2 + (-1 - (unaff_EBX + 2)))] != '\\') {
      puVar7 = (undefined2 *)0xb71a5f;
      do {
        pcVar2 = (char *)((int)puVar7 + 1);
        puVar7 = (undefined2 *)((int)puVar7 + 1);
      } while (*pcVar2 != '\0');
      *puVar7 = 0x5c;
    }
  }
  FUN_00836f1e();
  return;
}

