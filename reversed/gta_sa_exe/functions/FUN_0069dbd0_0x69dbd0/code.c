/*
 * Decompiled function
 * Entry address: 0x69dbd0
 * Signature: undefined FUN_0069dbd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ushort | ushort
 * TYPE: char | char
 */

undefined4 FUN_0069dbd0(char *param_1,char *param_2,ushort param_3)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  
  uVar5 = 0;
  uVar7 = 0;
  cVar2 = *param_1;
  pcVar4 = param_1;
  cVar3 = cVar2;
  while (cVar3 != '\0') {
    pcVar1 = pcVar4 + 1;
    uVar7 = uVar7 + 1;
    pcVar4 = pcVar4 + 1;
    cVar3 = *pcVar1;
  }
  uVar6 = 0;
  cVar3 = *param_2;
  pcVar4 = param_2;
  while (cVar3 != '\0') {
    uVar6 = uVar6 + 1;
    pcVar4 = pcVar4 + 1;
    cVar3 = *pcVar4;
  }
  if ((uVar7 == uVar6) || ((param_3 <= uVar7 && (param_3 <= uVar6)))) {
    while( true ) {
      if ((cVar2 == '\0') || (param_3 <= uVar5)) {
        return 1;
      }
      if (param_1[uVar5] != param_2[uVar5]) break;
      uVar5 = uVar5 + 1;
      cVar2 = param_1[uVar5];
    }
  }
  return 0;
}

