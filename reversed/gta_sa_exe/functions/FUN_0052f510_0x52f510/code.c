/*
 * Decompiled function
 * Entry address: 0x52f510
 * Signature: undefined FUN_0052f510(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte * | byte
 */

void FUN_0052f510(void)

{
  byte *pbVar1;
  int in_ECX;
  int iVar2;
  
  pbVar1 = (byte *)(in_ECX + 0xb5c);
  pbVar1[0] = 0;
  pbVar1[1] = 0;
  pbVar1[2] = 0;
  pbVar1[3] = 0;
  *(undefined4 *)(in_ECX + 0xb60) = 0;
  *(undefined4 *)(in_ECX + 0xb64) = 0;
  *(undefined4 *)(in_ECX + 0xb68) = 0;
  *(undefined1 *)(in_ECX + 0xb6c) = 0;
  iVar2 = 0x11;
  do {
    *pbVar1 = pbVar1[-0xa18] >> 7;
    pbVar1 = pbVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

