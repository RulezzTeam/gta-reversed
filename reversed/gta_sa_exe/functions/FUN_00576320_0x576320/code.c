/*
 * Decompiled function
 * Entry address: 0x576320
 * Signature: undefined FUN_00576320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_00719510 @ 0x719510 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_007193a0 @ 0x7193a0 | (global)
 * CALLEE: FUN_007194d0 @ 0x7194d0 | (global)
 * CALLEE: FUN_00719570 @ 0x719570 | (global)
 * CALLEE: FUN_00719600 @ 0x719600 | (global)
 * CALLEE: FUN_0069de90 @ 0x69de90 | (global)
 * CALLEE: FUN_0069e040 @ 0x69e040 | (global)
 * CALLEE: FUN_0069e160 @ 0x69e160 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * CALLEE: FUN_007285b0 @ 0x7285b0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

void FUN_00576320(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  puVar1 = (undefined4 *)FUN_007170c0(0xe1,0xe1,0xe1,0xff);
  FUN_00719430(*puVar1);
  puVar1 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
  FUN_00719510(*puVar1);
  FUN_00719610(1);
  FUN_00719490(1);
  if (DAT_00c17048 == 0x1c0) {
    fStack_24 = 0.7;
  }
  else {
    fStack_24 = (float)DAT_00c17048 * 0.0015625;
  }
  if (DAT_00c17044 == 0x280) {
    fStack_20 = 0.48999998;
  }
  else {
    fStack_20 = (float)DAT_00c17044 * 0.000765625;
  }
  FUN_007193a0(fStack_20,fStack_24);
  if (DAT_00c17044 == 0x280) {
    fStack_20 = 560.0;
  }
  else {
    fStack_20 = (float)DAT_00c17044 * 0.875;
  }
  FUN_007194d0(fStack_20);
  FUN_00719570(1);
  FUN_00719600(0);
  uVar3 = (uint)*(byte *)(in_ECX + 8);
  fStack_24 = 100.0;
  if ((int)(uVar3 - 3) <= (int)uVar3) {
    puVar1 = &DAT_00c1a584 + uVar3 * 8;
    do {
      if (puVar1[-5] != 0) {
        FUN_0069de90(puVar1[-5],puVar1[-4],puVar1[-3],puVar1[-2],puVar1[-1],*puVar1,puVar1[1],
                     &DAT_00c1b100);
        FUN_0069e040(&DAT_00c1b100,puVar1[2]);
        FUN_0069e160(&DAT_00c1b100);
        if (DAT_00c17048 == 0x1c0) {
          fStack_20 = fStack_24;
        }
        else {
          fStack_20 = (float)DAT_00c17048 * fStack_24 * 0.002232143;
        }
        if (DAT_00c17044 == 0x280) {
          fStack_1c = 70.0;
        }
        else {
          fStack_1c = (float)DAT_00c17044 * 0.109375;
        }
        FUN_0071a700(fStack_1c,fStack_20,&DAT_00c1b100);
        fStack_24 = fStack_24 + 70.0;
      }
      uVar3 = uVar3 - 1;
      puVar1 = puVar1 + -8;
    } while ((int)(*(byte *)(in_ECX + 8) - 3) <= (int)uVar3);
  }
  FUN_00719600(0);
  if (*(char *)(in_ECX + 0x78) != '\0') {
    if (700 < (uint)(DAT_00b7cb7c - DAT_00ba8278)) {
      DAT_00ba8278 = DAT_00b7cb7c;
      DAT_008cdff9 = DAT_008cdff9 == '\0';
    }
    if (DAT_008cdff9 != '\0') {
      if ((*(byte *)(in_ECX + 8) < 0x13) && ((&DAT_00c1a590)[(uint)*(byte *)(in_ECX + 8) * 8] != 0))
      {
        if (DAT_00c17048 == 0x1c0) {
          fStack_1c = 100.0;
        }
        else {
          fStack_1c = (float)DAT_00c17048 * 0.22321428;
        }
        if (DAT_00c17044 == 0x280) {
          fStack_20 = 50.0;
        }
        else {
          fStack_20 = (float)DAT_00c17044 * 0.078125;
        }
        if (DAT_00c17048 == 0x1c0) {
          fStack_24 = 110.0;
        }
        else {
          fStack_24 = (float)DAT_00c17048 * 0.24553572;
        }
        if (DAT_00c17044 == 0x280) {
          fStack_18 = 45.0;
        }
        else {
          fStack_18 = (float)DAT_00c17044 * 0.0703125;
        }
        if (DAT_00c17048 == 0x1c0) {
          fStack_14 = 110.0;
        }
        else {
          fStack_14 = (float)DAT_00c17048 * 0.24553572;
        }
        if (DAT_00c17044 == 0x280) {
          fStack_10 = 55.0;
        }
        else {
          fStack_10 = (float)DAT_00c17044 * 0.0859375;
        }
        if (DAT_00c17048 == 0x1c0) {
          fStack_c = 100.0;
        }
        else {
          fStack_c = (float)DAT_00c17048 * 0.22321428;
        }
        if (DAT_00c17044 == 0x280) {
          fStack_8 = 50.0;
        }
        else {
          fStack_8 = (float)DAT_00c17044 * 0.078125;
        }
        uVar2 = FUN_007170c0(0xe1,0xe1,0xe1,0xff);
        FUN_007285b0(fStack_8,fStack_c,fStack_10,fStack_14,fStack_18,fStack_24,fStack_20,fStack_1c,
                     uVar2);
      }
      if (3 < *(byte *)(in_ECX + 8)) {
        if (DAT_00c17048 == 0x1c0) {
          fStack_8 = 348.0;
        }
        else {
          fStack_8 = (float)DAT_00c17048 * 0.77678573;
        }
        if (DAT_00c17044 == 0x280) {
          fStack_c = 50.0;
        }
        else {
          fStack_c = (float)DAT_00c17044 * 0.078125;
        }
        if (DAT_00c17048 == 0x1c0) {
          fStack_10 = 338.0;
        }
        else {
          fStack_10 = (float)DAT_00c17048 * 0.75446427;
        }
        if (DAT_00c17044 == 0x280) {
          fStack_14 = 45.0;
        }
        else {
          fStack_14 = (float)DAT_00c17044 * 0.0703125;
        }
        if (DAT_00c17048 == 0x1c0) {
          fStack_18 = 338.0;
        }
        else {
          fStack_18 = (float)DAT_00c17048 * 0.75446427;
        }
        if (DAT_00c17044 == 0x280) {
          fStack_1c = 55.0;
        }
        else {
          fStack_1c = (float)DAT_00c17044 * 0.0859375;
        }
        if (DAT_00c17048 == 0x1c0) {
          fStack_20 = 348.0;
        }
        else {
          fStack_20 = (float)DAT_00c17048 * 0.77678573;
        }
        if (DAT_00c17044 == 0x280) {
          fStack_24 = 50.0;
        }
        else {
          fStack_24 = (float)DAT_00c17044 * 0.078125;
        }
        uVar2 = FUN_007170c0(0xe1,0xe1,0xe1,0xff);
        FUN_007285b0(fStack_24,fStack_20,fStack_1c,fStack_18,fStack_14,fStack_10,fStack_c,fStack_8,
                     uVar2);
      }
    }
  }
  return;
}

