/*
 * Decompiled function
 * Entry address: 0x5d912d
 * Signature: undefined FUN_005d912d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00401f94 @ 0x401f94 | (global)
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: bool | bool
 */

int FUN_005d912d(void)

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
      return *in_ECX + in_ECX[3] * 0xc;
    }
    iVar3 = in_ECX[3];
    in_ECX[3] = iVar3 + 1;
  } while (iVar3 + 1 != in_EDX);
  iVar3 = FUN_00401f94();
  return iVar3;
}

