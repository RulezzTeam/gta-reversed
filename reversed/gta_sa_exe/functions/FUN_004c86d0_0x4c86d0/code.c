/*
 * Decompiled function
 * Entry address: 0x4c86d0
 * Signature: undefined FUN_004c86d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: short * | short
 */

void FUN_004c86d0(undefined2 param_1)

{
  short sVar1;
  int iVar2;
  int in_ECX;
  short *psVar3;
  
  psVar3 = (short *)(in_ECX + 0x2fa);
  sVar1 = *psVar3;
  for (iVar2 = 0; (sVar1 != -1 && (iVar2 < 4)); iVar2 = iVar2 + 1) {
    psVar3 = psVar3 + 1;
    sVar1 = *psVar3;
  }
  *(undefined2 *)(in_ECX + 0x2fa + iVar2 * 2) = param_1;
  return;
}

