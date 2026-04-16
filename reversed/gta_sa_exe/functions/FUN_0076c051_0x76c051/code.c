/*
 * Decompiled function
 * Entry address: 0x76c051
 * Signature: undefined FUN_0076c051(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076e6ef @ 0x76e6ef | (global)
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_0076c051(void)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int in_ECX;
  char *pcVar4;
  char *pcVar5;
  char acStack_108 [256];
  uint uStack_8;
  
  pcVar5 = (char *)**(undefined4 **)(in_ECX + 0x54);
  FUN_0076e6ef();
  if (*(int *)(in_ECX + 0x38) != 0) {
    for (; (pcVar5 < (char *)**(uint **)(in_ECX + 0x54) && ((*pcVar5 == ' ' || (*pcVar5 == '\t'))));
        pcVar5 = pcVar5 + 1) {
    }
    uStack_8 = 0;
    pcVar4 = pcVar5 + 2;
    pcVar3 = pcVar5 + 1;
    do {
      pcVar2 = (char *)**(undefined4 **)(in_ECX + 0x54);
      if (pcVar2 <= pcVar5) break;
      cVar1 = *pcVar5;
      if (cVar1 == '\\') {
        if ((pcVar3 < pcVar2) && (*pcVar3 == '\n')) {
          pcVar5 = pcVar5 + 2;
          pcVar3 = pcVar3 + 2;
          pcVar4 = pcVar4 + 2;
        }
        else {
          if ((pcVar2 <= pcVar4) || ((*pcVar3 != '\r' || (*pcVar4 != '\n')))) goto LAB_0076c0d0;
          pcVar5 = pcVar5 + 3;
          pcVar3 = pcVar3 + 3;
          pcVar4 = pcVar4 + 3;
        }
      }
      else {
LAB_0076c0d0:
        if (cVar1 != '\r') {
          acStack_108[uStack_8] = cVar1;
          uStack_8 = uStack_8 + 1;
        }
        pcVar5 = pcVar5 + 1;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      }
    } while (uStack_8 < 0xff);
    acStack_108[uStack_8] = '\0';
    FUN_0076eb84(in_ECX + 4,in_ECX + 0x60,0,"error: %s",acStack_108);
    *(undefined4 *)(in_ECX + 0x30) = 1;
    *(undefined4 *)(in_ECX + 0x2c) = 1;
  }
  return 0;
}

