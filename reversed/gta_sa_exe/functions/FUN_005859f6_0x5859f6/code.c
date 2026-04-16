/*
 * Decompiled function
 * Entry address: 0x5859f6
 * Signature: undefined FUN_005859f6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00584770 @ 0x584770 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: short * | short
 * TYPE: byte | byte
 */

void FUN_005859f6(undefined4 param_1,char param_2,int param_3)

{
  bool bVar1;
  char in_AL;
  short *psVar2;
  undefined1 *puVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  
  if (in_AL != '\0') {
    bVar5 = (byte)param_3;
    if (param_2 != '\0') {
      switch(((byte)(&DAT_00ba8716)[param_3 * 0x28] & 0x3c) >> 2) {
      case 1:
      case 2:
        bVar5 = (byte)(&DAT_00ba8715)[param_3 * 0x28] >> 3 & 1 | 0xfc;
        break;
      case 3:
        bVar5 = 0xfe;
        break;
      case 4:
        bVar5 = 0xff;
        break;
      default:
        bVar5 = 0xfb;
      }
    }
    bVar1 = false;
    psVar2 = &DAT_00ba8318;
    iVar6 = 0xaf;
    do {
      if ((short)(char)bVar5 == *psVar2) {
        bVar1 = true;
      }
      psVar2 = psVar2 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    if (!bVar1) {
      uVar4 = (uint)DAT_00ba86b8;
      DAT_00ba86b8 = DAT_00ba86b8 + 1;
      (&DAT_00ba8318)[uVar4] = (short)(char)bVar5;
      if (param_2 != '\0') {
        uVar4 = FUN_00584770((&DAT_00ba86f0)[param_3 * 10],(&DAT_00ba8715)[param_3 * 0x28] & 1,
                             (byte)(&DAT_00ba8715)[param_3 * 0x28] >> 3 & 1);
        puVar3 = (undefined1 *)FUN_007170c0(uVar4 >> 0x18,uVar4 >> 0x10,uVar4 >> 8,0xff);
        iVar6 = (char)bVar5 * -4;
        (&DAT_00ba86d4)[iVar6] = *puVar3;
        (&DAT_00ba86d5)[iVar6] = puVar3[1];
        (&DAT_00ba86d6)[iVar6] = puVar3[2];
        (&DAT_00ba86d7)[iVar6] = puVar3[3];
      }
    }
  }
  return;
}

