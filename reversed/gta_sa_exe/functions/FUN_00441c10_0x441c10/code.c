/*
 * Decompiled function
 * Entry address: 0x441c10
 * Signature: undefined FUN_00441c10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined3 | undefined3
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 * TYPE: ushort | ushort
 */

uint FUN_00441c10(void)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  ushort extraout_var;
  undefined2 uVar5;
  float fStack_18;
  float fStack_14;
  undefined1 auStack_c [12];
  undefined3 uVar4;
  
  iVar2 = FUN_0056e010(auStack_c,0xffffffff);
  fVar1 = *(float *)(iVar2 + 8);
  uVar3 = CONCAT22((short)((uint)iVar2 >> 0x10),
                   (ushort)(fVar1 < 950.0) << 8 | (ushort)NAN(fVar1) << 10 |
                   (ushort)(fVar1 == 950.0) << 0xe);
  if (fVar1 < 950.0 || (fVar1 == 950.0) != 0) {
    uVar4 = (undefined3)(uVar3 >> 8);
    uVar3 = CONCAT31(uVar4,DAT_00969175);
    if (DAT_00969175 != '\0') {
LAB_00441ce7:
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
    uVar3 = CONCAT31(uVar4,DAT_00b72958);
    if (DAT_00b72958 != '\0') {
      FUN_0056e010(&fStack_18,0xffffffff);
      uVar3 = (uint)extraout_var << 0x10;
      if (((1620.0 < fStack_18) && (uVar3 = (uint)extraout_var << 0x10, fStack_18 < 2824.0)) &&
         (uVar3 = (uint)extraout_var << 0x10, -2178.0 < fStack_14)) {
        uVar3 = CONCAT22(extraout_var,
                         (ushort)(fStack_14 < -1067.0) << 8 | (ushort)NAN(fStack_14) << 10 |
                         (ushort)(fStack_14 == -1067.0) << 0xe);
        if (fStack_14 < -1067.0) goto LAB_00441ce7;
      }
      uVar5 = (undefined2)(uVar3 >> 0x10);
      uVar3 = CONCAT22(uVar5,(ushort)(fStack_18 < 157.0) << 8 | (ushort)NAN(fStack_18) << 10 |
                             (ushort)(fStack_18 == 157.0) << 0xe);
      if (fStack_18 >= 157.0 && (fStack_18 == 157.0) == 0) {
        uVar3 = CONCAT22(uVar5,(ushort)(fStack_18 < 1630.0) << 8 | (ushort)NAN(fStack_18) << 10 |
                               (ushort)(fStack_18 == 1630.0) << 0xe);
        if (fStack_18 < 1630.0) {
          uVar3 = CONCAT22(uVar5,(ushort)(fStack_14 < -1950.0) << 8 | (ushort)NAN(fStack_14) << 10 |
                                 (ushort)(fStack_14 == -1950.0) << 0xe);
          if (fStack_14 >= -1950.0 && (fStack_14 == -1950.0) == 0) {
            uVar3 = CONCAT22(uVar5,(ushort)(fStack_14 < -1192.0) << 8 | (ushort)NAN(fStack_14) << 10
                                   | (ushort)(fStack_14 == -1192.0) << 0xe);
            if (fStack_14 < -1192.0) goto LAB_00441ce7;
          }
        }
      }
    }
  }
  return uVar3 & 0xffffff00;
}

