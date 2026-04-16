/*
 * Decompiled function
 * Entry address: 0x5ea9f0
 * Signature: undefined FUN_005ea9f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00408c97 @ 0x408c97 | (global)
 * TYPE: byte | byte
 * TYPE: int * | int
 */

int FUN_005ea9f0(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int *in_ECX;
  
  do {
    iVar3 = in_ECX[3];
    in_ECX[3] = iVar3 + 1;
    if (iVar3 + 1 == in_ECX[2]) {
      iVar3 = FUN_00408c97();
      return iVar3;
    }
    iVar3 = in_ECX[1];
    iVar2 = in_ECX[3];
  } while ((*(byte *)(iVar3 + iVar2) & 0x80) == 0);
  *(byte *)(iVar2 + iVar3) = *(byte *)(iVar2 + iVar3) & 0x7f;
  bVar1 = *(byte *)(in_ECX[1] + in_ECX[3]);
  pbVar4 = (byte *)(in_ECX[1] + in_ECX[3]);
  *pbVar4 = bVar1 ^ (*pbVar4 + 1 ^ bVar1) & 0x7f;
  return in_ECX[3] * 0xc4 + *in_ECX;
}

