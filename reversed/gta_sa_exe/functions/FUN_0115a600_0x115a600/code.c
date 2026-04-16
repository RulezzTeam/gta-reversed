/*
 * Decompiled function
 * Entry address: 0x115a600
 * Signature: undefined FUN_0115a600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1422f10, 4) | (global)
 * CALLEE: ? @ (unique, 0x10000081, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: undefined * | undefined
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0115a600(int param_1,int param_2,byte param_3,undefined4 param_4,undefined4 param_5,
                 char param_6)

{
  code *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = &DAT_01422ec0;
  for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  DAT_01422ec0._0_1_ = 2;
  DAT_01422ec0._2_1_ = *(undefined1 *)(param_1 + 3);
  DAT_01422ec0._3_1_ = (param_6 != '\0') * '\b' + '\t';
  DAT_01422ec8 = *(undefined1 *)(param_1 + 1);
  _DAT_01422ed0 = param_4;
  DAT_01422ed5 = param_3;
  iVar4 = 0;
  _DAT_01422ecc = param_5;
  DAT_01422ed4 = 0xe;
  if (param_3 != 0) {
    do {
      (&DAT_01422ef0)[iVar4] = *(undefined1 *)(param_2 + iVar4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)param_3);
  }
  _DAT_01422ed8 = &DAT_01159b80;
  uVar2 = (*DAT_01422f10)(&DAT_01422ec0);
  pcVar1 = DAT_0155767e;
  uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),DAT_01422ec0._1_1_);
  while (DAT_01422ec0._1_1_ == '\0') {
    uVar2 = (*pcVar1)(1);
    uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),DAT_01422ec0._1_1_);
  }
  if ((char)uVar3 != '\x01') {
    switch(uVar3 & 0xff) {
    case 2:
    case 0x80:
    case 0x81:
    case 0x82:
    case 0xe0:
    case 0xe4:
    case 0xe5:
    case 0xe6:
      return uVar3 & 0xff | 0xfe00;
    case 4:
      switch(DAT_01422ed6) {
      case 0:
      case 9:
      case 0xb:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x12:
        return (uint)DAT_01422ed7;
      case 0x11:
        return 0xff00;
      case 0x13:
      case 0x14:
        return 0xfc00;
      }
    }
    return 0xfe00;
  }
  return uVar3 & 0xffff0000;
}

