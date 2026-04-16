/*
 * Decompiled function
 * Entry address: 0x46ae80
 * Signature: undefined thunk_FUN_015622e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: uint * | uint
 */

uint thunk_FUN_015622e0(uint *param_1,char *param_2)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint *in_ECX;
  
  uVar3 = *in_ECX;
  if ((int)uVar3 < 8) {
    puVar1 = in_ECX + uVar3 * 3 + 0x51;
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    uVar3 = *in_ECX;
    pcVar5 = param_2;
    do {
      cVar2 = *pcVar5;
      pcVar5[(int)in_ECX + ((uVar3 * 0x28 + 4) - (int)param_2)] = cVar2;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    param_2 = param_2 + 0x18;
    iVar4 = (uVar3 * 0x28 + 0x1c) - (int)param_2;
    do {
      cVar2 = *param_2;
      param_2[(int)in_ECX + iVar4] = cVar2;
      param_2 = param_2 + 1;
    } while (cVar2 != '\0');
    uVar3 = *in_ECX;
    *in_ECX = uVar3 + 1;
    return CONCAT31((int3)(uVar3 + 1 >> 8),1);
  }
  return uVar3 & 0xffffff00;
}

