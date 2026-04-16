/*
 * Decompiled function
 * Entry address: 0x53bee0
 * Signature: undefined FUN_0053bee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00541dd0 @ 0x541dd0 | (global)
 * CALLEE: FUN_0053d030 @ 0x53d030 | (global)
 * CALLEE: FUN_00561a80 @ 0x561a80 | (global)
 * CALLEE: FUN_00561a40 @ 0x561a40 | (global)
 * CALLEE: FUN_0040e670 @ 0x40e670 | (global)
 * CALLEE: FUN_004d5d00 @ 0x4d5d00 | (global)
 * CALLEE: FUN_0057b440 @ 0x57b440 | (global)
 * CALLEE: FUN_00572d10 @ 0x572d10 | (global)
 * CALLEE: FUN_006997e0 @ 0x6997e0 | (global)
 * CALLEE: FUN_005083c0 @ 0x5083c0 | (global)
 * CALLEE: FUN_00727260 @ 0x727260 | (global)
 * CALLEE: FUN_00727350 @ 0x727350 | (global)
 * CALLEE: FUN_00719800 @ 0x719800 | (global)
 * CALLEE: thunk_FUN_01566d70 @ 0x439af0 | (global)
 * CALLEE: FUN_0052cf10 @ 0x52cf10 | (global)
 * CALLEE: FUN_0072b850 @ 0x72b850 | (global)
 * CALLEE: FUN_0046a000 @ 0x46a000 | (global)
 * CALLEE: FUN_00411e20 @ 0x411e20 | (global)
 * CALLEE: FUN_00450a60 @ 0x450a60 | (global)
 * CALLEE: FUN_006f5900 @ 0x6f5900 | (global)
 * CALLEE: FUN_006c79a0 @ 0x6c79a0 | (global)
 * CALLEE: FUN_0043dac0 @ 0x43dac0 | (global)
 * CALLEE: FUN_007205c0 @ 0x7205c0 | (global)
 * CALLEE: FUN_0071b0d0 @ 0x71b0d0 | (global)
 * CALLEE: FUN_00562360 @ 0x562360 | (global)
 * CALLEE: FUN_00539ce0 @ 0x539ce0 | (global)
 * CALLEE: thunk_FUN_01569c50 @ 0x49aa00 | (global)
 * CALLEE: FUN_0053af00 @ 0x53af00 | (global)
 * CALLEE: FUN_00616650 @ 0x616650 | (global)
 * CALLEE: FUN_0073a360 @ 0x73a360 | (global)
 * CALLEE: FUN_006f3f40 @ 0x6f3f40 | (global)
 * CALLEE: FUN_006f3fe0 @ 0x6f3fe0 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: float | float
 */

void FUN_0053bee0(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  FUN_00541dd0();
  FUN_0053d030();
  uVar2 = FUN_00561a80();
  uVar3 = FUN_00561a40();
  FUN_0040e670();
  uVar4 = FUN_00561a80();
  uVar5 = FUN_00561a40();
  uVar2 = uVar4 / uVar5 - uVar2 / uVar3;
  FUN_004d5d00();
  if ((DAT_00b5f852 == '\0') && (DAT_00b7cb48 == '\0')) {
    FUN_0057b440();
  }
  FUN_00572d10();
  FUN_006997e0();
  if (DAT_00b6f03c == 0) {
    puVar6 = &DAT_00b6f02c;
  }
  else {
    puVar6 = (undefined4 *)(DAT_00b6f03c + 0x30);
  }
  FUN_005083c0(0,*puVar6,puVar6[1],puVar6[2]);
  DAT_00c81450 = 0;
  if ((DAT_00b7cb49 == '\0') && (DAT_00b7cb48 == '\0')) {
    FUN_00727260();
    FUN_00727350();
    FUN_00719800();
    thunk_FUN_01566d70();
    FUN_0052cf10();
    FUN_0072b850();
    FUN_0046a000();
    FUN_00411e20();
    FUN_00450a60(0);
    FUN_006f5900();
    FUN_006c79a0();
    FUN_0043dac0();
    FUN_007205c0();
    FUN_0071b0d0();
    FUN_00562360();
    FUN_00539ce0();
    thunk_FUN_01569c50();
    FUN_0053af00();
    if (uVar2 < 4) {
      uVar2 = FUN_00561a80();
      uVar3 = FUN_00561a40();
      FUN_00616650(1);
      uVar4 = FUN_00561a80();
      uVar5 = FUN_00561a40();
      uVar2 = uVar4 / uVar5 - uVar2 / uVar3;
    }
    else {
      FUN_00616650(0);
    }
    FUN_0073a360();
    if (DAT_00b5f851 == '\0') {
      FUN_006f3f40();
    }
    if (DAT_00a43088 != '\x01') {
      FUN_006f3fe0();
    }
    FUN_00712ff0();
    FUN_007185b0();
    FUN_0072a3c0();
    FUN_005720a0();
    FUN_00460500();
    FUN_005684a0();
    FUN_0053d0b0();
    if (DAT_00b7cb89 == '\0') {
      FUN_00458de0();
      FUN_00423f10();
      FUN_0044c8c0();
      FUN_00440d10();
      FUN_0049c490();
      FUN_00712330();
      FUN_00726aa0();
      FUN_00558d70();
    }
    FUN_007046a0();
    FUN_00561760();
    FUN_00610bf0();
    if ((DAT_00c0b184 & 1) != 0) {
      FUN_00605a30();
    }
    cVar1 = thunk_FUN_0156e610();
    if (cVar1 == '\0') {
      FUN_0050b5d0();
    }
    else {
      FUN_0052b730();
    }
    FUN_0072dec0();
    if (DAT_00a43088 != '\x01') {
      FUN_00442ad0();
      FUN_00446610();
    }
    thunk_FUN_0156d7c0();
    FUN_0043b0f0();
    FUN_0041bc80();
    FUN_006fc5a0();
    FUN_006fadf0();
    FUN_0070c950();
    if (DAT_00b6f03c == 0) {
      puVar6 = &DAT_00b6f02c;
    }
    else {
      puVar6 = (undefined4 *)(DAT_00b6f03c + 0x30);
    }
    FUN_005dcfa0(puVar6);
    FUN_005d8050();
    fStack_c = *(float *)(&DAT_00b79f90 + DAT_00b79fd0 * 4) +
               *(float *)(&DAT_00b79f90 + DAT_00b79fd0 * 4);
    uStack_4 = 0xbfc00000;
    fStack_8 = *(float *)(&DAT_00b79f50 + DAT_00b79fd0 * 4) +
               *(float *)(&DAT_00b79f50 + DAT_00b79fd0 * 4);
    FUN_00710b50(&fStack_c);
    if (DAT_00b6f03c == 0) {
      puVar6 = &DAT_00b6f02c;
    }
    else {
      puVar6 = (undefined4 *)(DAT_00b6f03c + 0x30);
    }
    FUN_00711d90(puVar6);
    if (DAT_00a43088 != '\x01') {
      if (uVar2 < 4) {
        FUN_004341c0();
      }
      FUN_004629e0();
      FUN_0042cd10();
      FUN_004322b0();
    }
    FUN_0049e640(DAT_00b6f97c,DAT_00b7cb5c * 0.02);
    FUN_0059e670(DAT_00b7cb5c);
    FUN_00598f50();
    FUN_005a3110();
    FUN_006e4f10(DAT_00b7cb5c * 0.02);
  }
  FUN_006eb710();
  return;
}

