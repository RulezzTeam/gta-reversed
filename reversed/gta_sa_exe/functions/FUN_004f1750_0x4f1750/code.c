/*
 * Decompiled function
 * Entry address: 0x4f1750
 * Signature: undefined FUN_004f1750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: byte[16] | byte[16
 */

void FUN_004f1750(void)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int in_ECX;
  byte abStack_10 [16];
  
  iVar3 = 0;
  abStack_10[0] = 0xea;
  abStack_10[1] = 0x3b;
  abStack_10[2] = 0xc6;
  abStack_10[3] = 0xa2;
  abStack_10[4] = 0x9e;
  abStack_10[5] = 0xad;
  abStack_10[6] = 0x12;
  abStack_10[7] = 0xf4;
  abStack_10[8] = 0x40;
  abStack_10[9] = 0xb9;
  abStack_10[10] = 0xdd;
  abStack_10[0xb] = 0x28;
  abStack_10[0xc] = 0x91;
  abStack_10[0xd] = 0xe5;
  abStack_10[0xe] = 0xf1;
  abStack_10[0xf] = 0xfe;
  do {
    pbVar1 = (byte *)(iVar3 + in_ECX);
    bVar2 = (byte)iVar3;
    iVar3 = iVar3 + 1;
    *pbVar1 = pbVar1[(int)(abStack_10 + -in_ECX)] ^ bVar2;
  } while (iVar3 < 0x10);
  return;
}

