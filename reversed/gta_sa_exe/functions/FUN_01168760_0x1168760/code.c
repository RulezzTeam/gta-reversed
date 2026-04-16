/*
 * Decompiled function
 * Entry address: 0x1168760
 * Signature: undefined FUN_01168760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155782e, 4) | (global)
 * CALLEE: FUN_012a3cd0 @ 0x12a3cd0 | (global)
 * CALLEE: FUN_01021620 @ 0x1021620 | (global)
 * CALLEE: FUN_012a3ad0 @ 0x12a3ad0 | (global)
 * CALLEE: FUN_011689e0 @ 0x11689e0 | (global)
 * CALLEE: FUN_012a3d80 @ 0x12a3d80 | (global)
 * CALLEE: FUN_012a3ec0 @ 0x12a3ec0 | (global)
 * CALLEE: _atol @ 0x115d302 | (global)
 * CALLEE: FUN_01168720 @ 0x1168720 | (global)
 * CALLEE: FUN_01168740 @ 0x1168740 | (global)
 * CALLEE: FUN_01134cb0 @ 0x1134cb0 | (global)
 * CALLEE: FUN_011686c0 @ 0x11686c0 | (global)
 * CALLEE: FUN_012a3da0 @ 0x12a3da0 | (global)
 * CALLEE: FUN_012a3de0 @ 0x12a3de0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

int FUN_01168760(uint param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1cc;
  undefined1 auStack_1c8 [128];
  char acStack_148 [260];
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  uint uStack_18;
  int iStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c1cb8;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  if (param_1 == 0) {
    ExceptionList = &pvStack_10;
    param_1 = (*DAT_0155782e)();
    param_1 = param_1 & 0xffff;
  }
  FUN_012a3cd0();
  uStack_8 = 0;
  iStack_38 = 0;
  uStack_30 = 0xffffffff;
  FUN_01021620(param_3);
  iStack_14 = FUN_012a3ad0(*(undefined4 *)(in_ECX + 0x28));
  if (iStack_14 == 0) {
    iStack_34 = -1;
    uStack_18 = 0xffffffff;
    iStack_3c = 0;
    iStack_14 = 0;
    while (iVar1 = FUN_012a3d80(), iStack_3c < iVar1) {
      uStack_44 = 0x100;
      FUN_012a3ec0(iStack_3c,0,acStack_148,&uStack_44);
      uStack_40 = _atol(acStack_148);
      if (uStack_40 == param_1) {
        iStack_38 = 1;
        iStack_34 = iStack_3c;
        uStack_18 = uStack_40;
        break;
      }
      if ((uStack_40 & 0x3ff) == (param_1 & 0x3ff)) {
        iStack_38 = 2;
        iStack_34 = iStack_3c;
        uStack_18 = uStack_40;
      }
      iStack_3c = iStack_3c + 1;
    }
    if (iStack_38 == 0) {
      iStack_34 = 0;
    }
    if (-1 < iStack_34) {
      FUN_01168720(uStack_18,param_3);
      if (param_2 != (undefined4 *)0x0) {
        uVar2 = FUN_01168740(param_3);
        *param_2 = uVar2;
      }
      uVar2 = param_3;
      uVar3 = FUN_01134cb0(&DAT_015472c4,auStack_1c8,0x80,param_3);
      FUN_011686c0(uVar3,uVar2);
      iStack_1cc = 1;
      while (iVar1 = FUN_012a3da0(), iStack_1cc < iVar1) {
        uStack_1d0 = 0;
        iVar1 = FUN_012a3de0(iStack_34,iStack_1cc,&uStack_1d4,&uStack_1d0);
        if (iVar1 != 0) {
          uStack_8 = 0xffffffff;
          FUN_011689e0();
          ExceptionList = pvStack_10;
          return 0xf;
        }
        FUN_011686c0(uStack_1d4,param_3);
        iStack_1cc = iStack_1cc + 1;
      }
    }
    iVar1 = iStack_38;
    uStack_8 = 0xffffffff;
    FUN_011689e0();
  }
  else {
    uStack_8 = 0xffffffff;
    FUN_011689e0();
    iVar1 = 8;
  }
  ExceptionList = pvStack_10;
  return iVar1;
}

