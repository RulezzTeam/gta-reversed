/*
 * Decompiled function
 * Entry address: 0x538730
 * Signature: undefined FUN_00538730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00402353 @ 0x402353 | (global)
 * CALLEE: FUN_00836f1e @ 0x836f1e | (global)
 * TYPE: char * | char
 * TYPE: undefined2 * | undefined2
 * TYPE: uint | uint
 */

void FUN_00538730(char *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined2 *puVar6;
  
  if (*param_1 != '\\') {
    pcVar2 = param_1;
    if (*param_1 != '\0') {
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      uVar3 = (int)pcVar2 - (int)param_1;
      pcVar2 = (char *)0xb71a5f;
      do {
        pcVar5 = pcVar2 + 1;
        pcVar2 = pcVar2 + 1;
      } while (*pcVar5 != '\0');
      pcVar5 = param_1;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar2 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar2 = pcVar2 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar2 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar2 = pcVar2 + 1;
      }
      do {
        pcVar2 = param_1;
        param_1 = pcVar2 + 1;
      } while (*pcVar2 != '\0');
      if (pcVar2[-1] != '\\') {
        puVar6 = (undefined2 *)0xb71a5f;
        do {
          pcVar2 = (char *)((int)puVar6 + 1);
          puVar6 = (undefined2 *)((int)puVar6 + 1);
        } while (*pcVar2 != '\0');
        *puVar6 = 0x5c;
      }
    }
    FUN_00836f1e();
    return;
  }
  FUN_00402353();
  return;
}

