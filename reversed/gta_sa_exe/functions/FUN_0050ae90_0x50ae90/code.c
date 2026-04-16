/*
 * Decompiled function
 * Entry address: 0x50ae90
 * Signature: undefined FUN_0050ae90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: short | short
 */

int FUN_0050ae90(void)

{
  short sVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = in_ECX + (uint)*(byte *)(in_ECX + 0x59) * 0x238;
  sVar1 = *(short *)(iVar2 + 0x180);
  if (((((sVar1 != 0x12) && (sVar1 != 0x10)) && (sVar1 != 0x16)) && (sVar1 != 4)) ||
     (iVar2 = *(int *)(iVar2 + 0x19c), iVar2 == 3)) {
    iVar2 = 3;
  }
  return iVar2;
}

