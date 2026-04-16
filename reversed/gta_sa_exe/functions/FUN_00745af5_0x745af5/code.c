/*
 * Decompiled function
 * Entry address: 0x745af5
 * Signature: undefined FUN_00745af5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2c60 @ 0x7f2c60 | (global)
 * CALLEE: FUN_00745a80 @ 0x745a80 | (global)
 * CALLEE: FUN_007f2cc0 @ 0x7f2cc0 | (global)
 * CALLEE: FUN_0072f460 @ 0x72f460 | (global)
 * CALLEE: FUN_007f2cf0 @ 0x7f2cf0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 */

int FUN_00745af5(void)

{
  float fVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  byte bStack_c;
  
  if (in_EAX != 0) {
    iVar2 = FUN_007f2c60();
    if (DAT_008d6248 == iVar2) {
      return DAT_00c920d0;
    }
    FUN_00745a80();
  }
  DAT_008d6248 = FUN_007f2c60();
  iVar2 = FUN_007f2cc0();
  DAT_00c920d0 = FUN_0072f460(iVar2,4,0);
  iVar5 = 0;
  if (0 < iVar2) {
    do {
      FUN_007f2cf0(&iStack_18,iVar5);
      if ((bStack_c & 1) == 0) {
        *(undefined4 *)(DAT_00c920d0 + iVar5 * 4) = 0;
      }
      else {
        fVar1 = (float)iStack_14 / (float)iStack_18;
        if ((((iStack_18 < 0x280) || (iStack_14 < 0x1e0)) ||
            ((fVar1 != 0.8 && (((fVar1 != 0.75 && (fVar1 != 0.6)) && (fVar1 != 0.625)))))) ||
           (((iStack_18 != 0x280 || (iStack_14 != 0x1e0)) &&
            (iVar3 = iStack_10 * iStack_18 * iStack_14,
            (uint)(DAT_00c8cf80 - ((int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3)) < 0x2d00001)))) {
          *(undefined4 *)(DAT_00c920d0 + iVar5 * 4) = 0;
        }
        else {
          uVar4 = FUN_0072f460(100,1,0);
          *(undefined4 *)(DAT_00c920d0 + iVar5 * 4) = uVar4;
          (**(code **)(DAT_00c97b24 + 0xf0))(uVar4,"%lu X %lu X %lu",iStack_18,iStack_14,iStack_10);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
  }
  return DAT_00c920d0;
}

