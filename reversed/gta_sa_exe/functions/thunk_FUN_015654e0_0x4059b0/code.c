/*
 * Decompiled function
 * Entry address: 0x4059b0
 * Signature: undefined thunk_FUN_015654e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: bool | bool
 */

int thunk_FUN_015654e0(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  byte *pbVar5;
  int *in_ECX;
  
  bVar4 = false;
  do {
    iVar2 = in_ECX[3];
    in_ECX[3] = iVar2 + 1;
    if (iVar2 + 1 == in_ECX[2]) {
      in_ECX[3] = 0;
      if (bVar4) {
        return 0;
      }
      bVar4 = true;
    }
    iVar2 = in_ECX[1];
    iVar3 = in_ECX[3];
  } while ((*(byte *)(iVar3 + iVar2) & 0x80) == 0);
  *(byte *)(iVar3 + iVar2) = *(byte *)(iVar2 + iVar3) & 0x7f;
  bVar1 = *(byte *)(in_ECX[3] + in_ECX[1]);
  pbVar5 = (byte *)(in_ECX[1] + in_ECX[3]);
  *pbVar5 = bVar1 ^ (*pbVar5 + 1 ^ bVar1) & 0x7f;
  return in_ECX[3] * 0x34 + *in_ECX;
}

