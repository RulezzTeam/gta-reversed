/*
 * Decompiled function
 * Entry address: 0x66d4c5
 * Signature: undefined FUN_0066d4c5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: bool | bool
 */

void FUN_0066d4c5(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int in_EAX;
  char *pcVar3;
  int *in_ECX;
  char *pcVar4;
  int *piVar5;
  int *piVar6;
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  if (!in_ZF && in_OF == in_SF) {
    pcVar4 = (char *)(in_EAX + 4);
    piVar5 = in_ECX + 0x51;
    do {
      piVar6 = (int *)((in_EAX - (int)in_ECX) + (int)piVar5);
      *piVar5 = *piVar6;
      piVar5[1] = piVar6[1];
      piVar5[2] = piVar6[2];
      pcVar3 = pcVar4;
      do {
        cVar1 = *pcVar3;
        pcVar3[(int)in_ECX - in_EAX] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      pcVar3 = pcVar4 + 0x18;
      iVar2 = -(int)pcVar3;
      do {
        cVar1 = *pcVar3;
        pcVar3[(int)(pcVar4 + (int)in_ECX + (iVar2 - in_EAX) + 0x18)] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      param_3 = param_3 + 1;
      piVar5 = piVar5 + 3;
      pcVar4 = pcVar4 + 0x28;
    } while (param_3 < *in_ECX);
  }
  return;
}

