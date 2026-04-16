/*
 * Decompiled function
 * Entry address: 0x5746f0
 * Signature: undefined FUN_005746f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_007282c0 @ 0x7282c0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_005746f0(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar4 = 1;
  uStack_18 = 0x2c;
  iVar3 = 0xc;
  do {
    if (*(char *)(in_ECX + 0x52) != iVar4) {
      if (DAT_00c17048 == 0x1c0) {
        uStack_14 = 35.0;
      }
      else {
        uStack_14 = (float)DAT_00c17048 * 0.078125;
      }
      if (DAT_00c17044 == 0x280) {
        uStack_10 = 35.0;
      }
      else {
        uStack_10 = (float)DAT_00c17044 * 0.0546875;
      }
      if (DAT_00c17048 == 0x1c0) {
        uStack_c = 300.0;
      }
      else {
        uStack_c = (float)DAT_00c17048 * 0.66964287;
      }
      if (DAT_00c17044 == 0x280) {
        uStack_8 = (float)uStack_18;
      }
      else {
        uStack_8 = (float)DAT_00c17044 * (float)uStack_18 * 0.0015625;
      }
      uVar2 = FUN_007170c0(0xff,0xff,0xff,0x1e);
      FUN_007282c0(uStack_8,uStack_c,uStack_10,uStack_14,uVar2);
    }
    uStack_18 = uStack_18 + 0x2f;
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  cVar1 = *(char *)(in_ECX + 0x52);
  if (('\0' < cVar1) && (cVar1 < '\r')) {
    if (DAT_00c17048 == 0x1c0) {
      uStack_8 = 60.0;
    }
    else {
      uStack_8 = (float)DAT_00c17048 * 0.13392857;
    }
    if (DAT_00c17044 == 0x280) {
      uStack_c = 60.0;
    }
    else {
      uStack_c = (float)DAT_00c17044 * 0.09375;
    }
    if (DAT_00c17048 == 0x1c0) {
      uStack_10 = 290.0;
    }
    else {
      uStack_10 = (float)DAT_00c17048 * 0.6473214;
    }
    iVar3 = cVar1 * 0x2f + -0xf;
    if (DAT_00c17044 == 0x280) {
      uStack_14 = (float)iVar3;
    }
    else {
      uStack_14 = (float)DAT_00c17044 * (float)iVar3 * 0.0015625;
    }
    uVar2 = FUN_007170c0(0xff,0xff,0xff,0xff);
    FUN_007282c0(uStack_14,uStack_10,uStack_c,uStack_8,uVar2);
  }
  return;
}

