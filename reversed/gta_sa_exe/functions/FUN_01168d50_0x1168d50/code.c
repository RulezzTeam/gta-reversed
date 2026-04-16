/*
 * Decompiled function
 * Entry address: 0x1168d50
 * Signature: undefined FUN_01168d50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a3cd0 @ 0x12a3cd0 | (global)
 * CALLEE: FUN_012a3ad0 @ 0x12a3ad0 | (global)
 * CALLEE: FUN_011689e0 @ 0x11689e0 | (global)
 * CALLEE: ? @ (ram, 0x155782e, 4) | (global)
 * CALLEE: FUN_012a3d80 @ 0x12a3d80 | (global)
 * CALLEE: FUN_012a3ec0 @ 0x12a3ec0 | (global)
 * CALLEE: _atol @ 0x115d302 | (global)
 * CALLEE: FUN_012a3da0 @ 0x12a3da0 | (global)
 * CALLEE: FUN_012a3de0 @ 0x12a3de0 | (global)
 * CALLEE: FUN_0116a360 @ 0x116a360 | (global)
 * CALLEE: FUN_0116a320 @ 0x116a320 | (global)
 * CALLEE: _sprintf @ 0x115affb | (global)
 * CALLEE: FUN_01169c90 @ 0x1169c90 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: void * | void
 */

undefined4 FUN_01168d50(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  char acStack_650 [1028];
  undefined4 uStack_24c;
  undefined4 uStack_248;
  int iStack_244;
  char acStack_240 [256];
  undefined4 uStack_140;
  uint uStack_13c;
  char acStack_138 [256];
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_1c;
  int iStack_18;
  ushort uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c1d78;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_012a3cd0();
  uStack_8 = 0;
  iVar2 = FUN_012a3ad0(*(undefined4 *)(in_ECX + 0x28));
  if (iVar2 == 0) {
    uStack_14 = (*DAT_0155782e)();
    uStack_1c = 0x409;
    iStack_18 = 0;
    while (iVar2 = FUN_012a3d80(), uVar1 = uStack_1c, iStack_18 < iVar2) {
      uStack_38 = 0x100;
      FUN_012a3ec0(iStack_18,0,acStack_138,&uStack_38);
      uStack_34 = _atol(acStack_138);
      uVar1 = uStack_34;
      if (uStack_34 == uStack_14) break;
      if ((uStack_34 & 0x3ff) == (uStack_14 & 0x3ff)) {
        uStack_1c = uStack_34;
      }
      iStack_18 = iStack_18 + 1;
    }
    uStack_1c = uVar1;
    iStack_18 = 0;
    while (iVar2 = FUN_012a3d80(), iStack_18 < iVar2) {
      uStack_140 = 0x100;
      FUN_012a3ec0(iStack_18,0,acStack_240,&uStack_140);
      uStack_13c = _atol(acStack_240);
      if (uStack_13c == uStack_1c) {
        iStack_244 = 1;
        while (iVar2 = FUN_012a3da0(), iStack_244 < iVar2) {
          uStack_248 = 0;
          iVar2 = FUN_012a3de0(iStack_18,iStack_244,&uStack_24c,&uStack_248);
          if (iVar2 != 0) break;
          uVar3 = FUN_0116a360(uStack_13c);
          uVar3 = FUN_0116a320(iStack_244,uStack_13c,uVar3);
          _sprintf(acStack_650,s__s___04x_____s_015472dc,uVar3);
          FUN_01169c90(0,uStack_24c,acStack_650,0x10);
          iStack_244 = iStack_244 + 1;
        }
      }
      iStack_18 = iStack_18 + 1;
    }
    uStack_8 = 0xffffffff;
    FUN_011689e0();
    uVar3 = 1;
  }
  else {
    uStack_8 = 0xffffffff;
    FUN_011689e0();
    uVar3 = 0;
  }
  ExceptionList = pvStack_10;
  return uVar3;
}

