/*
 * Decompiled function
 * Entry address: 0x81f0c0
 * Signature: undefined FUN_0081f0c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: undefined2 | undefined2
 * TYPE: byte[4] | byte[4
 * TYPE: ushort[4] | ushort[4
 */

void FUN_0081f0c0(uint *param_1,byte *param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  ushort auStack_30 [4];
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  byte abStack_20 [4];
  byte bStack_1c;
  byte bStack_1b;
  byte bStack_1a;
  byte bStack_19;
  byte bStack_18;
  byte bStack_17;
  byte bStack_16;
  byte bStack_15;
  byte bStack_14;
  byte bStack_13;
  byte bStack_12;
  byte bStack_11;
  undefined1 auStack_10 [16];
  
  auStack_30[1] = (ushort)param_2[1];
  uVar3 = (uint)auStack_30[1];
  auStack_30[0] = (ushort)*param_2;
  uVar5 = (uint)CONCAT12(param_2[1],auStack_30[0]);
  if (auStack_30[0] < auStack_30[1] || *param_2 == auStack_30[1]) {
    uVar5 = uVar5 & 0xffff;
    uStack_24 = 0;
    uStack_22 = 0xff;
    auStack_30[2] = (short)((uVar3 + uVar5 * 4) / 5);
    auStack_30[3] = (short)((uVar5 * 3 + uVar3 * 2) / 5);
    uStack_28 = (short)((uVar3 * 3 + uVar5 * 2) / 5);
    uStack_26 = (short)((uVar5 + uVar3 * 4) / 5);
  }
  else {
    uVar5 = uVar5 & 0xffff;
    auStack_30[2] = (short)((uVar3 + uVar5 * 6) / 7);
    auStack_30[3] = (short)((uVar5 * 5 + uVar3 * 2) / 7);
    uStack_28 = (short)((uVar3 * 3 + uVar5 * 4) / 7);
    uStack_26 = (short)((uVar5 * 3 + uVar3 * 4) / 7);
    uStack_24 = (short)((uVar3 * 5 + uVar5 * 2) / 7);
    uStack_22 = (short)((uVar5 + uVar3 * 6) / 7);
  }
  uVar5 = *(uint *)(param_2 + 2);
  iVar7 = 4;
  abStack_20[0] = (byte)uVar5 & 7;
  abStack_20[1] = (byte)(uVar5 >> 3) & 7;
  abStack_20[2] = (byte)(uVar5 >> 6) & 7;
  abStack_20[3] = (byte)(uVar5 >> 9) & 7;
  bStack_1c = (byte)(uVar5 >> 0xc) & 7;
  bStack_19 = (byte)(uVar5 >> 0x15) & 7;
  uVar3 = *(uint *)(param_2 + 5);
  bStack_1b = (byte)(uVar5 >> 0xf) & 7;
  bStack_1a = (byte)(uVar5 >> 0x12) & 7;
  bStack_18 = (byte)uVar3 & 7;
  bStack_17 = (byte)(uVar3 >> 3) & 7;
  bStack_16 = (byte)(uVar3 >> 6) & 7;
  bStack_15 = (byte)(uVar3 >> 9) & 7;
  bStack_14 = (byte)(uVar3 >> 0xc) & 7;
  bStack_12 = (byte)(uVar3 >> 0x12) & 7;
  bStack_13 = (byte)(uVar3 >> 0xf) & 7;
  bStack_11 = (byte)(uVar3 >> 0x15) & 7;
  iVar6 = 0;
  do {
    iVar4 = 0;
    do {
      iVar1 = iVar6 + iVar4;
      iVar2 = iVar6 + iVar4;
      iVar4 = iVar4 + 1;
      auStack_10[iVar2] = (char)auStack_30[abStack_20[iVar1]];
    } while (iVar4 < 4);
    iVar6 = iVar6 + 4;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  puVar8 = auStack_10;
  iVar6 = 4;
  do {
    iVar7 = 0;
    do {
      *param_1 = (uint)(byte)puVar8[iVar7] << 0x18 | *param_1 & param_4;
      param_1 = param_1 + 1;
      iVar7 = iVar7 + 1;
    } while (iVar7 < 4);
    puVar8 = puVar8 + 4;
    param_1 = param_1 + param_3 + -4;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}

