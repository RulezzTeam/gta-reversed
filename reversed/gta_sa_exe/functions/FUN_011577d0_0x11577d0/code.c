/*
 * Decompiled function
 * Entry address: 0x11577d0
 * Signature: undefined FUN_011577d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_011570c0 @ 0x11570c0 | (global)
 * TYPE: char * | char
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: byte[4] | byte[4
 * TYPE: uint | uint
 */

int FUN_011577d0(char *param_1,char *param_2)

{
  char *in_EAX;
  int iVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  byte abStack_10 [4];
  char cStack_c;
  byte bStack_b;
  char cStack_a;
  char cStack_9;
  char cStack_8;
  char cStack_7;
  char cStack_6;
  char cStack_5;
  char cStack_4;
  char cStack_3;
  char cStack_2;
  
  cStack_a = *in_EAX;
  cStack_c = in_EAX[1];
  cStack_2 = in_EAX[2];
  cStack_6 = in_EAX[4];
  cStack_8 = in_EAX[3];
  cStack_4 = in_EAX[6];
  abStack_10[1] = in_EAX[5];
  cStack_7 = in_EAX[7];
  abStack_10[2] = in_EAX[8];
  cStack_9 = in_EAX[9];
  cStack_3 = in_EAX[10];
  abStack_10[0] = in_EAX[0xb];
  abStack_10[3] = in_EAX[0xc];
  cStack_5 = in_EAX[0xd];
  bStack_b = in_EAX[0xe];
  if (((((abStack_10[0] == 0) && (abStack_10[1] == '\0')) && (abStack_10[2] == '\0')) &&
      (((abStack_10[3] == '\0' && (cStack_c == '\0')) &&
       ((bStack_b == 0 && ((cStack_a == '\0' && (cStack_9 == '\0')))))))) &&
     ((cStack_8 == '\0' &&
      (((((cStack_7 == '\0' && (cStack_6 == '\0')) && (cStack_5 == '\0')) &&
        ((cStack_4 == '\0' && (cStack_3 == '\0')))) && (cStack_2 == '\0')))))) {
    return -3;
  }
  pbVar4 = abStack_10;
  iVar1 = FUN_011570c0();
  uVar3 = 1;
  iVar5 = 0xf;
  do {
    bVar2 = (byte)uVar3;
    uVar3 = (uint)(ushort)((ushort)(byte)(uVar3 >> 8) | (&DAT_014238c0)[uVar3 & 0x1ff]);
    *pbVar4 = *pbVar4 ^ bVar2;
    pbVar4 = pbVar4 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (iVar1 == 0) {
    *param_1 = cStack_c;
    *param_2 = cStack_8;
    param_2[1] = cStack_7;
    return (uint)bStack_b << 3;
  }
  return -2;
}

