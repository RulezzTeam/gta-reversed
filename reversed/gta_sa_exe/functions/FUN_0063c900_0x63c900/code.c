/*
 * Decompiled function
 * Entry address: 0x63c900
 * Signature: undefined FUN_0063c900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_0063c900(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  iVar2 = DAT_00b7cb84 - *(int *)(in_ECX + 0x20);
  iVar1 = *(int *)(in_ECX + 0x28);
  uVar3 = iVar2 / iVar1 & 0x80000001;
  *(float *)(in_ECX + 0x2c) = (float)(iVar2 % iVar1) / (float)iVar1;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
  }
  *(uint *)(in_ECX + 0x30) = uVar3;
  return;
}

