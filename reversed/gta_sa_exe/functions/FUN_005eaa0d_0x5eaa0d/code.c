/*
 * Decompiled function
 * Entry address: 0x5eaa0d
 * Signature: undefined FUN_005eaa0d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00408c97 @ 0x408c97 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: bool | bool
 */

int FUN_005eaa0d(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int *in_ECX;
  int in_EDX;
  bool in_ZF;
  
  if (!in_ZF) {
    return 0;
  }
  do {
    iVar3 = in_ECX[1];
    iVar2 = in_ECX[3];
    if ((*(byte *)(iVar3 + iVar2) & 0x80) != 0) {
      *(byte *)(iVar2 + iVar3) = *(byte *)(iVar2 + iVar3) & 0x7f;
      bVar1 = *(byte *)(in_ECX[1] + in_ECX[3]);
      pbVar4 = (byte *)(in_ECX[1] + in_ECX[3]);
      *pbVar4 = bVar1 ^ (*pbVar4 + 1 ^ bVar1) & 0x7f;
      return in_ECX[3] * 0xc4 + *in_ECX;
    }
    iVar3 = in_ECX[3];
    in_ECX[3] = iVar3 + 1;
  } while (iVar3 + 1 != in_EDX);
  iVar3 = FUN_00408c97();
  return iVar3;
}

