/*
 * Decompiled function
 * Entry address: 0x1157940
 * Signature: undefined FUN_01157940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_011570c0 @ 0x11570c0 | (global)
 * TYPE: int * | int
 * TYPE: byte * | byte
 * TYPE: uint | uint
 * TYPE: byte[4] | byte[4
 */

undefined4 FUN_01157940(void)

{
  byte *in_EAX;
  int iVar1;
  int *in_ECX;
  uint uVar2;
  byte *pbVar3;
  byte *unaff_EBX;
  int iVar4;
  byte abStack_4c [4];
  byte bStack_48;
  byte bStack_47;
  
  if ((*in_ECX < 6) && (0x100 < *in_ECX)) {
    return 0xffffffff;
  }
  abStack_4c[2] = *in_EAX;
  bStack_48 = in_EAX[1];
  abStack_4c[1] = in_EAX[2];
  bStack_47 = in_EAX[3];
  abStack_4c[0] = in_EAX[4];
  abStack_4c[3] = in_EAX[5];
  pbVar3 = abStack_4c;
  iVar1 = FUN_011570c0();
  uVar2 = 0xa1;
  iVar4 = 6;
  do {
    *pbVar3 = *pbVar3 ^ (byte)uVar2;
    uVar2 = (uint)(ushort)((ushort)(byte)(uVar2 >> 8) | (&DAT_014238c0)[uVar2 & 0x1ff]);
    pbVar3 = pbVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (iVar1 == 0) {
    *unaff_EBX = abStack_4c[0];
    unaff_EBX[2] = abStack_4c[2];
    unaff_EBX[1] = abStack_4c[1];
    unaff_EBX[3] = abStack_4c[3];
    return 0;
  }
  return 0xfffffffe;
}

