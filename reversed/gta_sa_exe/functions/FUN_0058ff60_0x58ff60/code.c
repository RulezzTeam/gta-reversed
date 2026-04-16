/*
 * Decompiled function
 * Entry address: 0x58ff60
 * Signature: undefined FUN_0058ff60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00727350 @ 0x727350 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00728350 @ 0x728350 | (global)
 * CALLEE: thunk_FUN_00409737 @ 0x727b60 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: byte | byte
 */

void FUN_0058ff60(void)

{
  byte bVar1;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 auStack_18 [4];
  int iStack_14;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  puStack_1c = (undefined1 *)0x58ff68;
  FUN_00727350();
  fStack_8 = (float)(DAT_00c17044 + 5);
  iStack_14 = DAT_00c17048 + 5;
  puStack_1c = (undefined1 *)0xff;
  fStack_c = (float)iStack_14;
  uStack_20 = (undefined4 *)0xff;
  uStack_10 = 0xc0a00000;
  uStack_4 = 0xc0a00000;
  FUN_007170c0(0xff,0xff);
  puStack_1c = (undefined1 *)0x3;
  uStack_20 = (undefined4 *)0x2;
  (**(code **)(DAT_00c97b24 + 0x20))();
  puStack_1c = auStack_18;
  if (DAT_00bab31c == '\0') {
    if (DAT_00bab33d == '\0') {
      uStack_20 = &uStack_10;
      puStack_1c = auStack_18;
      FUN_00728350();
      return;
    }
  }
  else {
    uStack_20 = &uStack_10;
    FUN_00728350();
    if ((DAT_00bab31e == '\0') && (DAT_00bab31f == '\0')) {
      uStack_20 = (undefined4 *)CONCAT13(-1 - DAT_00bab320,(undefined3)uStack_20);
      FUN_00728350(auStack_18,&uStack_20);
      return;
    }
    bVar1 = DAT_00bab320;
    if (DAT_00bab31e != '\0') {
      bVar1 = -DAT_00bab320 - 1;
    }
    uStack_20 = (undefined4 *)((uint)bVar1 << 0x18);
    thunk_FUN_00409737(auStack_18,&uStack_20);
  }
  return;
}

