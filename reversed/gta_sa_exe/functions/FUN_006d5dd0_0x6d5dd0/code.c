/*
 * Decompiled function
 * Entry address: 0x6d5dd0
 * Signature: undefined FUN_006d5dd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_006d5dd0(int param_1)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  
  pbVar1 = (byte *)(*(int *)(in_ECX + 4) + (param_1 >> 8));
  *pbVar1 = *pbVar1 & 0x7f;
  pbVar1 = (byte *)(*(int *)(in_ECX + 4) + (param_1 >> 8));
  *pbVar1 = *pbVar1 ^ (*pbVar1 ^ (byte)param_1) & 0x7f;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  cVar2 = **(char **)(in_ECX + 4);
  while (-1 < cVar2) {
    iVar3 = *(int *)(in_ECX + 0xc) + 1;
    *(int *)(in_ECX + 0xc) = iVar3;
    cVar2 = *(char *)(iVar3 + *(int *)(in_ECX + 4));
  }
  return;
}

