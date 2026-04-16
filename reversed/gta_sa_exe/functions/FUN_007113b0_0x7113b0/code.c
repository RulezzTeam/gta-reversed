/*
 * Decompiled function
 * Entry address: 0x7113b0
 * Signature: undefined FUN_007113b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0049ea50 @ 0x49ea50 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00710d50 @ 0x710d50 | (global)
 * CALLEE: FUN_00727350 @ 0x727350 | (global)
 * CALLEE: thunk_FUN_00409737 @ 0x727b60 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: byte | byte
 */

undefined4 FUN_007113b0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [3];
  byte bStack_15;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  iVar1 = FUN_0049ea50();
  if ((0 < iVar1) && (0x1f < *(int *)(*(int *)(DAT_00c1703c + 0x60) + 0x14))) {
    (**(code **)(DAT_00c97b24 + 0x20))(8,0);
    (**(code **)(DAT_00c97b24 + 0x20))(0x15,1);
    (**(code **)(DAT_00c97b24 + 0x20))(7,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
    (**(code **)(DAT_00c97b24 + 0x20))(1,0);
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
    (**(code **)(DAT_00c97b24 + 0x20))(10,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,2);
    (**(code **)(DAT_00c97b24 + 0x20))(0x1b,0xffffffff);
    (**(code **)(DAT_00c97b24 + 0x20))(0x1c,0xffffffff);
    (**(code **)(DAT_00c97b24 + 0x20))(0x19,8);
    (**(code **)(DAT_00c97b24 + 0x20))(0x16,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0x17,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0x18,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0x1a,0);
    (**(code **)(DAT_00c97b24 + 0x20))(6,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0x17,7);
    (**(code **)(DAT_00c97b24 + 0x20))(0x14,3);
    uVar2 = FUN_007170c0(0,0,0,0xff);
    FUN_00710d50(uVar2);
    (**(code **)(DAT_00c97b24 + 0x20))(0x17,8);
    (**(code **)(DAT_00c97b24 + 0x20))(0x14,2);
    uVar2 = FUN_007170c0(0,0,0,0xff);
    FUN_00710d50(uVar2);
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
    (**(code **)(DAT_00c97b24 + 0x20))(8,1);
    (**(code **)(DAT_00c97b24 + 0x20))(6,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0x15,0);
    (**(code **)(DAT_00c97b24 + 0x20))(7,2);
    (**(code **)(DAT_00c97b24 + 0x20))(0x14,2);
    (**(code **)(DAT_00c97b24 + 0x20))(8,0);
    (**(code **)(DAT_00c97b24 + 0x20))(6,0);
    (**(code **)(DAT_00c97b24 + 0x20))(0x15,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
    (**(code **)(DAT_00c97b24 + 0x20))(10,5);
    (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
    (**(code **)(DAT_00c97b24 + 0x20))(7,1);
    (**(code **)(DAT_00c97b24 + 0x20))(1,0);
    (**(code **)(DAT_00c97b24 + 0x20))(0x14,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0x1a,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0x19,4);
    (**(code **)(DAT_00c97b24 + 0x20))(0x16,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0x17,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0x18,1);
    FUN_00727350();
    FUN_007170c0(0,0,0,0x32);
    fStack_8 = (float)DAT_00c17044;
    bStack_15 = (byte)(DAT_00b7c4e8 * (uint)bStack_15 >> 8);
    fStack_c = (float)DAT_00c17048;
    uStack_10 = 0;
    uStack_4 = 0;
    thunk_FUN_00409737(&uStack_10,auStack_18);
    (**(code **)(DAT_00c97b24 + 0x20))(0x15,0);
    (**(code **)(DAT_00c97b24 + 0x20))(8,1);
    (**(code **)(DAT_00c97b24 + 0x20))(6,1);
    (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
    (**(code **)(DAT_00c97b24 + 0x20))(7,2);
    (**(code **)(DAT_00c97b24 + 0x20))(0x14,2);
    return 1;
  }
  return 0;
}

