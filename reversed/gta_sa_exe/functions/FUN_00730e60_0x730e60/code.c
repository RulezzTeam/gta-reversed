/*
 * Decompiled function
 * Entry address: 0x730e60
 * Signature: undefined FUN_00730e60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_00561a80 @ 0x561a80 | (global)
 * CALLEE: FUN_00561a40 @ 0x561a40 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00748f50 @ 0x748f50 | (global)
 * CALLEE: FUN_0049ea50 @ 0x49ea50 | (global)
 * CALLEE: FUN_00748f20 @ 0x748f20 | (global)
 * CALLEE: FUN_00748f30 @ 0x748f30 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00730e60(undefined4 param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  uint uVar6;
  int iStack_18;
  float fStack_14;
  undefined4 uStack_10;
  float fStack_c;
  undefined1 auStack_8 [4];
  int iStack_4;
  
  iVar3 = FUN_007ed2d0(param_1,0x15,&uStack_10,auStack_8);
  if (iVar3 != 0) {
    fStack_c = (float)FUN_00561a80();
    fStack_14 = (float)(int)fStack_c;
    if ((int)fStack_c < 0) {
      fStack_14 = fStack_14 + 4.2949673e+09;
    }
    iVar3 = FUN_00561a40();
    fStack_c = (float)iVar3;
    if (iVar3 < 0) {
      fStack_c = fStack_c + 4.2949673e+09;
    }
    fStack_c = fStack_14 / fStack_c;
    iVar3 = (**(code **)(DAT_00c97b24 + 0xb0))(param_1,&iStack_18,uStack_10);
    if (iVar3 != 0) {
      if (DAT_00c8d4c0 == 8) {
        iVar3 = FUN_00561a80();
        fStack_14 = (float)iVar3;
        if (iVar3 < 0) {
          fStack_14 = fStack_14 + 4.2949673e+09;
        }
        iStack_4 = FUN_00561a40();
        fVar1 = (float)iStack_4;
        if (iStack_4 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fVar4 = (float)((int)DAT_00c87ff0 + 1);
        _DAT_00c87fec =
             ((float)(int)DAT_00c87ff0 * _DAT_00c87fec + (fStack_14 / fVar1 - fStack_c)) /
             (float)(int)fVar4;
        DAT_00c87ff0 = fVar4;
        fStack_c = fVar4;
      }
      if (iStack_18 != 0) {
        uVar6 = *(uint *)(iStack_18 + 0x50) & 0xff;
        if (uVar6 == 1) {
          *(undefined1 *)(iStack_18 + 0x50) = 2;
        }
        else if (uVar6 == 3) {
          *(undefined1 *)(iStack_18 + 0x50) = 4;
        }
        if (((DAT_00c87ffc != '\0') && (cVar2 = FUN_00748f50(iStack_18), '\0' < cVar2)) &&
           (iVar3 = FUN_0049ea50(), 1 < iVar3)) {
          uVar5 = FUN_00748f20();
          FUN_00748f30(iStack_18,uVar5);
        }
        return iStack_18;
      }
    }
  }
  return 0;
}

