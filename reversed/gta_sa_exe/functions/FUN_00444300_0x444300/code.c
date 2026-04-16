/*
 * Decompiled function
 * Entry address: 0x444300
 * Signature: undefined FUN_00444300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00443b00 @ 0x443b00 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_00588be0 @ 0x588be0 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00583820 @ 0x583820 | (global)
 * CALLEE: FUN_00583d70 @ 0x583d70 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: int[4] | int[4
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_00444300(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int aiStack_10 [4];
  
  cVar1 = FUN_00443b00();
  if (cVar1 != '\0') {
    DAT_0096ab80 = DAT_0096ab9c;
    uVar2 = FUN_006a0050("GW_ATK",1,0,1);
    FUN_00588be0(uVar2);
    DAT_0096ab4c = 1;
    FUN_0056e010(aiStack_10,0xffffffff);
    DAT_0096ab44 = FUN_00821b40();
    DAT_0096ab98 = FUN_00583820(4,DAT_0096abc8,DAT_0096abcc,DAT_0096abd0,
                                (uint)CONCAT21(CONCAT11((&DAT_008d1344)[DAT_0096ab84],
                                                        (&DAT_008d1350)[DAT_0096ab84]),
                                               (&DAT_008d135c)[DAT_0096ab84]) << 8 | 0xff,2,
                                "CODEGW1");
    switch(DAT_0096ab84) {
    case 0:
      uVar2 = 0x3b;
      break;
    default:
      uVar2 = 0x13;
      break;
    case 2:
    case 4:
      uVar2 = 0x3c;
      break;
    case 3:
      uVar2 = 0x3a;
    }
    FUN_00583d70(DAT_0096ab98,uVar2);
    DAT_0096ab92 = 0;
    *(byte *)(DAT_0096ab8c + 0xf) = *(byte *)(DAT_0096ab8c + 0xf) & 0xdf | 0x40;
    *(undefined1 *)(DAT_0096ab8c + 0xb) = 0xff;
    *(undefined1 *)(DAT_0096ab8c + 0xc) = 0;
    *(undefined1 *)(DAT_0096ab8c + 0xd) = 0;
    *(undefined1 *)(DAT_0096ab8c + 0xe) = 0xa0;
    return;
  }
  aiStack_10[0] = _rand();
  iVar3 = FUN_00821b40();
  DAT_0096ab48 = (float)iVar3;
  if (iVar3 < 0) {
    DAT_0096ab48 = DAT_0096ab48 + 4.2949673e+09;
  }
  return;
}

