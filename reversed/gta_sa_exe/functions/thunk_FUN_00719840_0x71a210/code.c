/*
 * Decompiled function
 * Entry address: 0x71a210
 * Signature: undefined thunk_FUN_00719840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00727b30 @ 0x727b30 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00718e50 @ 0x718e50 | (global)
 * CALLEE: FUN_00718f00 @ 0x718f00 | (global)
 * CALLEE: FUN_007192c0 @ 0x7192c0 | (global)
 * CALLEE: FUN_00718a10 @ 0x718a10 | (global)
 * CALLEE: FUN_0070cf20 @ 0x70cf20 | (global)
 * CALLEE: FUN_007273d0 @ 0x7273d0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_00719840(void)

{
  char cVar1;
  byte bVar2;
  float fVar3;
  byte bVar4;
  uint uVar5;
  char extraout_DL;
  char cVar6;
  char *pcVar7;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  float fStack_14;
  undefined4 uStack_10;
  float fStack_c;
  undefined1 uStack_6;
  int iStack_4;
  
  if (DAT_00c716a8 != &DAT_00c716b0) {
    FUN_00727b30();
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
    FUN_00718e50(&DAT_00c716b0);
    uStack_18 = DAT_00c71ab4;
    uStack_15 = DAT_00c71ab7;
    fStack_14 = DAT_00c71aa4;
    fStack_c = DAT_00c71aa8;
    pcVar7 = &DAT_00c716e0;
    uStack_17 = DAT_00c71ab5;
    uStack_16 = DAT_00c71ab6;
    if (&DAT_00c716e0 < DAT_00c716a8) {
      do {
        if (*pcVar7 == '\0') {
          do {
            pcVar7 = pcVar7 + 1;
          } while (((uint)pcVar7 & 3) != 0);
          if (DAT_00c716a8 <= pcVar7) break;
          FUN_00718e50(pcVar7);
          fStack_c = DAT_00c71aa8;
          uStack_6 = DAT_00c71ab6;
          fStack_14 = DAT_00c71aa4;
          uStack_18 = DAT_00c71ab4;
          uStack_17 = DAT_00c71ab5;
          uStack_16 = DAT_00c71ab6;
          uStack_15 = DAT_00c71ab7;
          pcVar7 = pcVar7 + 0x30;
        }
        DAT_00c71a54 = '\0';
        cVar1 = *pcVar7;
        cVar6 = DAT_00c71a54;
        while ((DAT_00c71a54 = cVar6, cVar1 == '~' && (cVar6 == '\0'))) {
          pcVar7 = (char *)FUN_00718f00(pcVar7,&uStack_18,DAT_00c71ac8,0);
          if (DAT_00c71ac8 == '\0') {
            DAT_00c71ab4 = uStack_18;
            DAT_00c71ab5 = uStack_17;
            DAT_00c71ab6 = uStack_16;
            DAT_00c71ab7 = uStack_15;
          }
          cVar1 = *pcVar7;
          cVar6 = DAT_00c71a54;
        }
        bVar4 = *pcVar7 - 0x20;
        uStack_10._1_3_ = (undefined3)((uint)uStack_10 >> 8);
        uStack_10 = CONCAT31(uStack_10._1_3_,bVar4);
        if (DAT_00c71ac9 == '\0') {
          if (bVar4 == 0x91) {
            bVar4 = 0x40;
          }
          else if (0x9b < bVar4) {
            bVar4 = 0;
          }
          uStack_10 = CONCAT31(uStack_10._1_3_,bVar4);
        }
        else {
          bVar4 = FUN_007192c0(uStack_10,DAT_00c71ac9);
          uStack_10 = CONCAT31(uStack_10._1_3_,bVar4);
          cVar6 = extraout_DL;
        }
        if (_DAT_00c71abc != 0.0) {
          fStack_c = (_DAT_00c71ac0 - fStack_14) * _DAT_00c71abc + _DAT_00c71ac4;
        }
        if ((cVar6 == '\0') || (DAT_00c71ac8 == '\0')) {
          FUN_00718a10(fStack_14,fStack_c,uStack_10);
          cVar6 = DAT_00c71a54;
          bVar4 = (byte)uStack_10;
        }
        if (cVar6 == '\0') {
          uVar5 = (uint)bVar4;
          if (bVar4 == 0x3f) {
            uVar5 = 0;
          }
          if (DAT_00c71aca == '\x01') {
            bVar2 = (&DAT_00c718b0)[uVar5 + DAT_00c71acc * 0xd2];
          }
          else {
            bVar2 = (&DAT_00c71981)[DAT_00c71acc * 0xd2];
          }
          fVar3 = ((float)(int)DAT_00c71ace + (float)bVar2) * _DAT_00c71aac;
        }
        else {
          fVar3 = _DAT_00c71ab0 * 17.0 + (float)(int)DAT_00c71ace;
        }
        iStack_4 = (int)DAT_00c71ace;
        fStack_14 = fVar3 + fStack_14;
        if (bVar4 == 0) {
          fStack_14 = _DAT_00c71ab8 + fStack_14;
        }
        if (*pcVar7 == '\0') {
          if (cVar6 != '\0') goto LAB_00719afe;
        }
        else if (cVar6 == '\0') {
          pcVar7 = pcVar7 + 1;
        }
        else {
LAB_00719afe:
          DAT_00c71a54 = '\0';
          FUN_00727b30();
        }
      } while (pcVar7 < DAT_00c716a8);
    }
    FUN_0070cf20();
    FUN_007273d0();
    DAT_00c716a8 = &DAT_00c716b0;
  }
  return;
}

